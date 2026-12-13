// 功能：功能未能确认；可见对 __nss_database_lookup2、__nss_lookup 的调用。
// 名称：FUN_41e1ed28
// 地址：0x41e1ed28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1ed28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_41e63fbc == 0) &&
     (iVar2 = __nss_database_lookup2(&DAT_41e4897c,0,0,&DAT_41e63fbc), iVar2 < 0)) {
    return 0xffffffff;
  }
  *param_1 = DAT_41e63fbc;
  uVar1 = __nss_lookup(param_1,param_2,param_3,param_4);
  return uVar1;
}
