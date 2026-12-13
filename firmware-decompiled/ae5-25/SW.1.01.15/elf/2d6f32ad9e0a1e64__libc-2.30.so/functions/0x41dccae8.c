// 功能：功能未能确认；可见对 envz_entry、strlen 的调用。
// 名称：envz_merge
// 地址：0x41dccae8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int envz_merge(undefined4 *param_1,undefined4 *param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;

  if (param_4 == 0) {
    return 0;
  }
  iVar4 = param_4;
  do {
    while( true ) {
      iVar1 = envz_entry(*param_1,*param_2,param_3);
      sVar2 = strlen(param_3);
      iVar3 = sVar2 + 1;
      if (iVar1 != 0) break;
LAB_41dccb40:
      iVar1 = argz_append(param_1,param_2,param_3,iVar3,iVar4);
      param_4 = param_4 - iVar3;
      param_3 = param_3 + iVar3;
      if (param_4 == 0 || iVar1 != 0) {
        return iVar1;
      }
    }
    if (param_5 != 0) {
      argz_delete(param_1,param_2,iVar1);
      goto LAB_41dccb40;
    }
    param_4 = param_4 - iVar3;
    param_3 = param_3 + iVar3;
    if (param_4 == 0) {
      return 0;
    }
  } while( true );
}
