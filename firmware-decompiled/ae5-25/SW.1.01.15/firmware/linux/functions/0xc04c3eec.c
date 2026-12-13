// 功能：功能未能确认；可见对 strsep、match_token 的调用。
// 名称：proc_parse_options
// 地址：0xc04c3eec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_parse_options(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *apcStack_3c [2];
  uint auStack_34 [7];

  apcStack_3c[0] = param_1;
  if (param_1 == (char *)0x0) {
    return 1;
  }
  while( true ) {
    while( true ) {
      do {
        pcVar1 = strsep(apcStack_3c,",");
        if (pcVar1 == (char *)0x0) {
          return 1;
        }
      } while (*pcVar1 == '\0');
      auStack_34[1] = 0;
      auStack_34[2] = 0;
      iVar2 = match_token(pcVar1,&DAT_c06d4300,auStack_34 + 1);
      if (iVar2 != 0) break;
      iVar2 = match_int(auStack_34 + 1,auStack_34);
      if (iVar2 != 0) {
        return 0;
      }
      *(uint *)(param_2 + 0x54) = auStack_34[0];
    }
    if (iVar2 != 1) {
      printk(&DAT_c0756fa4,pcVar1);
      return 0;
    }
    iVar2 = match_int(auStack_34 + 1,auStack_34);
    if (iVar2 != 0) {
      return 0;
    }
    if (2 < auStack_34[0]) break;
    *(uint *)(param_2 + 0x58) = auStack_34[0];
  }
  printk(&DAT_c0756f74);
  return 0;
}
