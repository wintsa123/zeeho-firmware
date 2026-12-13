// 功能：功能未能确认；可见对 builtin_strncpy、snprintf 的调用。
// 名称：FUN_0004aebc
// 地址：0x4aebc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0004aebc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char local_54 [52];

  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 1 || param_3 == 0)) {
    return 0;
  }
  if (*(int *)(param_3 + 4) == 0x12) {
    if ((*(int *)(param_3 + 8) == 0) || (iVar1 = FUN_00047698(), iVar1 == 0)) {
      if (*(char **)(param_3 + 0xc) == (char *)0x0) {
        builtin_strncpy(local_54,"default",8);
      }
      else {
        snprintf(local_54,0x32,"%.20s",*(char **)(param_3 + 0xc));
      }
      iVar1 = xmlSearchNs(param_1,param_2,local_54);
      if (iVar1 != 0) {
        iVar1 = 1;
        while( true ) {
          if (*(char **)(param_3 + 0xc) == (char *)0x0) {
            snprintf(local_54,0x32,"default%d",iVar1);
          }
          else {
            snprintf(local_54,0x32,"%.20s%d",*(char **)(param_3 + 0xc),iVar1);
          }
          iVar1 = iVar1 + 1;
          iVar2 = xmlSearchNs(param_1,param_2,local_54);
          if (iVar2 == 0) break;
          if (iVar1 == 0x3e9) {
            return 0;
          }
        }
      }
      iVar1 = xmlNewNs(param_2,*(undefined4 *)(param_3 + 8),local_54);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
