// 功能：功能未能确认；可见对 cli_txt_list_flush、cli_txt_list_add 的调用。
// 名称：FUN_00016768
// 地址：0x16768
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00016768(int param_1,int param_2)

{
  int iVar1;
  char local_78 [32];
  char acStack_58 [68];

  if ((param_1 != 0) && (*(int *)(param_2 + 0x28) != 0)) {
    cli_txt_list_flush(param_2 + 0x4c);
    iVar1 = FUN_00016684(param_1,"STA-FIRST",local_78,param_2,0);
    while (iVar1 == 0) {
      if (local_78[0] != '\0') {
        cli_txt_list_add(param_2 + 0x4c,local_78);
      }
      snprintf(acStack_58,0x40,"STA-NEXT %s",local_78);
      iVar1 = FUN_00016684(param_1,acStack_58,local_78,param_2,0);
    }
  }
  return;
}
