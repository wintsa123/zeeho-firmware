// 功能：功能未能确认；可见函数指针操作。
// 名称：DH_compute_key
// 地址：0xacc20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_compute_key(uchar *key,BIGNUM *pub_key,DH *dh)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x000acc24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)((dh->ex_data).dummy + 8))(key);
  return iVar1;
}
