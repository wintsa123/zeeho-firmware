// 功能：功能未能确认；可见对 ENGINE_finish 的调用。
// 名称：RAND_set_rand_method
// 地址：0x1b6bd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_set_rand_method(RAND_METHOD *meth)

{
  if (DAT_00371204 != (ENGINE *)0x0) {
    ENGINE_finish(DAT_00371204);
    DAT_00371204 = (ENGINE *)0x0;
  }
  DAT_00371208 = meth;
  return 1;
}
