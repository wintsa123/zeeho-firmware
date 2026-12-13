// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：FUN_00133368
// 地址：0x133368
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00133368(int *param_1,void *param_2,uint param_3,int param_4)

{
  if ((uint)(param_1[3] - param_1[1]) < param_3) {
    ERR_put_error(0x24,0x67,0x6a,"crypto/rand/rand_lib.c",600);
    return 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  memcpy((void *)(param_1[1] + *param_1),param_2,param_3);
  param_1[1] = param_1[1] + param_3;
  param_1[4] = param_1[4] + param_4;
  return 1;
}
