// 功能：功能未能确认；可见对 vfprintf 的调用。
// 名称：FUN_000a32b4
// 地址：0xa32b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a32b4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  return;
}
