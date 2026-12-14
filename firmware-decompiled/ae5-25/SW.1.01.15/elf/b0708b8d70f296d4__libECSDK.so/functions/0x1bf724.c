// 功能：实现 CRYPTO_free_ex_data：清理、释放相关资源或注销对象；调用 CRYPTO_lock，使用字符串 "ex_data.c"，并访问全局量 DAT_0037275c，根据条件分支处理。
// 名称：CRYPTO_free_ex_data
// 地址：0x1bf724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_free_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  if (DAT_0037275c == (undefined4 *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0xc9);
    if (DAT_0037275c == (undefined4 *)0x0) {
      DAT_0037275c = &DAT_00362830;
    }
    CRYPTO_lock(10,2,"ex_data.c",0xcc);
  }
  (*(code *)DAT_0037275c[5])(class_index,obj,ad);
  return;
}
