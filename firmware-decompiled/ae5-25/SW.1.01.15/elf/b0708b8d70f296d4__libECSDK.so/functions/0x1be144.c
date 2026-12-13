// 功能：功能未能确认；检查函数指针 DAT_00372710 是否为空。
// 名称：CRYPTO_add_lock
// 地址：0x1be144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
  int iVar1;

  if (DAT_00372710 == (code *)0x0) {
    CRYPTO_lock(9,type,file,line);
    iVar1 = *pointer;
    *pointer = amount + iVar1;
    CRYPTO_lock(10,type,file,line);
    return amount + iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x001be158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_00372710)();
  return iVar1;
}
