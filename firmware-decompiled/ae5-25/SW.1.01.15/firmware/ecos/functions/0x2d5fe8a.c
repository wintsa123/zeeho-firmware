// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5f3ae、FUN_ram_02d5fdbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d5fe8a
// 地址：0x2d5fe8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5fe8a(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  if ((((param_2 == 0) || (iVar1 = FUN_ram_02d5f3ae(param_1,param_3), iVar1 < 0)) ||
      (*(ushort *)(*(int *)(param_1 + 0x28) + iVar1 * 0xc + 4) < param_2)) ||
     (iVar1 = FUN_ram_02d5fdbc(param_1,iVar1,param_2 - 1), iVar1 != 0)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x18);
}
