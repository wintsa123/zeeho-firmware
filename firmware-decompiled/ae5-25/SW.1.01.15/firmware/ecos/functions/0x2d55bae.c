// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d55bae
// 地址：0x2d55bae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55bae(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  uVar2 = *(undefined4 *)(iVar1 + 0x60);
  *param_1 = (short)((int)(*(ushort *)(iVar1 + 0x4c) & 0xc00) >> 10);
  FUN_ram_02d1adb8(uVar2);
  return 0;
}
