// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：CRYPTO_new_ex_data
// 地址：0x1bf65c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_new_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  int iVar1;

  if (DAT_0037275c == (undefined4 *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0xc9);
    if (DAT_0037275c == (undefined4 *)0x0) {
      DAT_0037275c = &DAT_00362830;
    }
    CRYPTO_lock(10,2,"ex_data.c",0xcc);
  }
                    /* WARNING: Could not recover jumptable at 0x001bf67a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)DAT_0037275c[3])(class_index,obj,ad);
  return iVar1;
}
