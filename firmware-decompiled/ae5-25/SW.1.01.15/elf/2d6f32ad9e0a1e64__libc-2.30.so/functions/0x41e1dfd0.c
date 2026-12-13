// 功能：功能未能确认；可见对 __nss_lookup_function 的调用。
// 名称：__nss_lookup
// 地址：0x41e1dfd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __nss_lookup(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __nss_lookup_function(*param_1);
  *param_4 = iVar1;
  if (iVar1 == 0 && param_3 != 0) goto LAB_41e1e018;
  do {
    if (iVar1 != 0) {
      return 0;
    }
    while( true ) {
      iVar1 = *(int *)*param_1;
      if (((int *)*param_1)[2] != 0) {
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0xffffffff;
        }
        return uVar2;
      }
      if (iVar1 == 0) {
        return 1;
      }
      *param_1 = iVar1;
      iVar1 = __nss_lookup_function(iVar1,param_2);
      *param_4 = iVar1;
      if (iVar1 != 0 || param_3 == 0) break;
LAB_41e1e018:
      iVar1 = __nss_lookup_function(*param_1,param_3);
      *param_4 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
  } while( true );
}
