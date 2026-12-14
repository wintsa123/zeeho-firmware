// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d552fc
// 地址：0x2d552fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d552fc(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d50f68();
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((iVar1 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 100),0xffffffff);
  iVar2 = 0;
  do {
    *(char *)(iVar1 + iVar2) = (char)*(undefined2 *)(param_1 + iVar2 * 2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 100));
  return 0;
}
