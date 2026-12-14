// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d554a8
// 地址：0x2d554a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d554a8(int param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  if (param_1 == 0) {
    uVar2 = *(ushort *)(iVar1 + 0x34) & 0xffbf;
  }
  else {
    uVar2 = *(ushort *)(iVar1 + 0x34) | 0x40;
  }
  *(ushort *)(iVar1 + 0x34) = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}
