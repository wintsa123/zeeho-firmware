// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d60dca
// 地址：0x2d60dca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60dca(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + -0x1e214);
  *(undefined1 *)(iVar3 + 0x8005) = 1;
  if (param_1 == 0) {
    if (*(char *)(iVar3 + 0x800c) != '\0') {
      return 0;
    }
    bVar2 = *(byte *)(iVar3 + 0x8008);
    if (*(byte *)(iVar3 + 0x800a) <= bVar2) {
      return 3;
    }
    *(byte *)(iVar3 + 0x8008) = bVar2 + 1;
    FUN_ram_02d60d20();
    iVar3 = *(int *)(unaff_gp + -0x1e214);
    if (*(char *)(iVar3 + 0x8008) == *(char *)(iVar3 + 0x800a)) {
      *(undefined1 *)(iVar3 + 0x8005) = 0;
      return 3;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x800c) != '\0') {
      return 0;
    }
    cVar1 = *(char *)(iVar3 + 0x8008);
    if (cVar1 == '\0') {
      *(undefined1 *)(iVar3 + 0x8005) = 0;
      return 4;
    }
    *(char *)(iVar3 + 0x8008) = cVar1 + -1;
    FUN_ram_02d60d20();
  }
  return 5;
}
