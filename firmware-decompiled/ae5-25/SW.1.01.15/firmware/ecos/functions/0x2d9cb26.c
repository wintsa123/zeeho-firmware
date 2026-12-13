// 功能：功能未能确认；调用 FUN_ram_02d9e976。
// 名称：FUN_ram_02d9cb26
// 地址：0x2d9cb26
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9cb26(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_gp;

  pcVar2 = (char *)param_1[0xc];
  if (*pcVar2 == '\x03') {
    uVar1 = FUN_ram_02d9e976();
    return uVar1;
  }
  *(uint *)(*(int *)(unaff_gp + -0x1a30) + 0x50) = *param_1 + 1U & 0x7f;
  *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) = *(undefined2 *)(pcVar2 + 0xe);
  return 0xfffffffe;
}
