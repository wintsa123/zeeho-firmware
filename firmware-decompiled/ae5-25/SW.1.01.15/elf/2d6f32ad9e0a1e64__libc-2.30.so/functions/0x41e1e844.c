// 功能：功能未能确认；可见对 __resolv_context_get、__resolv_context_put 的调用。
// 名称：__nss_hostname_digits_dots
// 地址：0x41e1e844
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__nss_hostname_digits_dots
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 *param_6,undefined4 *param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = 0xffffffff;
    }
    if (param_4 == 0) {
      uVar2 = 0xffffffff;
      *param_7 = 0xfffffffe;
    }
    else {
      uVar2 = 0xffffffff;
      *param_6 = 0;
    }
  }
  else {
    uVar2 = FUN_41e1e59c(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}
