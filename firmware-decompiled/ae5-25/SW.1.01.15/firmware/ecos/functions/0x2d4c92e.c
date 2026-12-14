// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d4c92e
// 地址：0x2d4c92e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d4c92e(void)

{
  char cVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = **(int **)(unaff_gp + -0x25c8);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c),0xffffffff);
  cVar1 = *(char *)(iVar2 + 0xa5);
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  if (cVar1 != '\0') {
    *(char *)(iVar2 + 0x5a) = cVar1;
    *(char *)(iVar2 + 0x5b) = cVar1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x1c));
  return cVar1 != '\0';
}
