// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_00133470
// 地址：0x133470
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00133470(int param_1,uint param_2,int param_3)

{
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) < param_2) {
    ERR_put_error(0x24,0x72,0x7d,"crypto/rand/rand_lib.c",0x28a);
    return 0;
  }
  if (param_2 != 0) {
    *(uint *)(param_1 + 4) = param_2 + *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x10) = param_3 + *(int *)(param_1 + 0x10);
  }
  return 1;
}
