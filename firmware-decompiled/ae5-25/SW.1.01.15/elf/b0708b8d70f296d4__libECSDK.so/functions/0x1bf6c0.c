// 功能：实现 CRYPTO_dup_ex_data：处理相关业务逻辑；调用 CRYPTO_lock，使用字符串 "ex_data.c"，并访问全局量 DAT_0037275c，根据条件分支处理。
// 名称：CRYPTO_dup_ex_data
// 地址：0x1bf6c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_dup_ex_data(int class_index,CRYPTO_EX_DATA *to,CRYPTO_EX_DATA *from)

{
  int iVar1;

  if (DAT_0037275c == (undefined4 *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0xc9);
    if (DAT_0037275c == (undefined4 *)0x0) {
      DAT_0037275c = &DAT_00362830;
    }
    CRYPTO_lock(10,2,"ex_data.c",0xcc);
  }
                    /* WARNING: Could not recover jumptable at 0x001bf6de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)DAT_0037275c[4])(class_index,to,from);
  return iVar1;
}
