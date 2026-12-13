// 功能：功能未能确认；可见对 __nss_lookup 的调用。
// 名称：FUN_41e1e21c
// 地址：0x41e1e21c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e1e21c(undefined4 param_1,code *param_2,undefined4 param_3,int *param_4,int *param_5,
                int param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_5;
  if (iVar2 == 0) {
    iVar2 = (*param_2)(param_4,param_1,0,param_3);
    iVar1 = -1;
    if (iVar2 == 0) {
      iVar1 = *param_4;
    }
    *param_5 = iVar1;
    return iVar2;
  }
  if (iVar2 == -1) {
    return 1;
  }
  if ((param_6 != 0) || (*param_4 == 0)) {
    *param_4 = iVar2;
  }
  iVar2 = __nss_lookup(param_4,param_1,0,param_3);
  return iVar2;
}
