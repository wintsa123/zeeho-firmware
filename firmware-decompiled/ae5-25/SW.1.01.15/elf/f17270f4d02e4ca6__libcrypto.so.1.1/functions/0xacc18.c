// 功能：功能未能确认；可见函数指针操作。
// 名称：DH_generate_key
// 地址：0xacc18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_generate_key(DH *dh)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x000acc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)((dh->ex_data).dummy + 4))();
  return iVar1;
}
