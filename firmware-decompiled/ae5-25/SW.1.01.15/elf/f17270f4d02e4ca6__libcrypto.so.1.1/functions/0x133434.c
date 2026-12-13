// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_00133434
// 地址：0x133434
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00133434(int *param_1,uint param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if ((uint)(param_1[3] - param_1[1]) < param_2) {
    ERR_put_error(0x24,0x71,0x7d,"crypto/rand/rand_lib.c",0x277);
    return 0;
  }
  return *param_1 + param_1[1];
}
