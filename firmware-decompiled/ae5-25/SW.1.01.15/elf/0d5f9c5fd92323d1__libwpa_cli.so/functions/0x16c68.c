// 功能：功能未能确认；可见对 get_cmd_arg_num、memcpy 的调用。
// 名称：FUN_00016c68
// 地址：0x16c68
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int FUN_00016c68(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_158 [81];

  iVar1 = get_cmd_arg_num();
  memcpy(auStack_158,&PTR_s_ctrl_interface_000216d8,0x140);
  if ((iVar1 == 1) && (iVar1 = os_zalloc(0x144), iVar1 != 0)) {
    puVar4 = (undefined4 *)(iVar1 + -4);
    puVar3 = auStack_158;
    do {
      pcVar2 = strdup((char *)*puVar3);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return iVar1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar4 != (undefined4 *)(iVar1 + 0x13c));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
