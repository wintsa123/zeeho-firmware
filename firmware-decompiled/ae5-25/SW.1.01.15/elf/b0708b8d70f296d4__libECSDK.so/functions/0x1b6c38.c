// 功能：功能未能确认；可见对 ENGINE_init、ENGINE_get_RAND 的调用。
// 名称：RAND_set_rand_engine
// 地址：0x1b6c38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_set_rand_engine(ENGINE *engine)

{
  int iVar1;
  RAND_METHOD *meth;

  if (engine == (ENGINE *)0x0) {
    meth = (RAND_METHOD *)0x0;
  }
  else {
    iVar1 = ENGINE_init(engine);
    if (iVar1 == 0) {
      return 0;
    }
    meth = ENGINE_get_RAND(engine);
    if (meth == (RAND_METHOD *)0x0) {
      ENGINE_finish(engine);
      return 0;
    }
  }
  RAND_set_rand_method(meth);
  DAT_00371204 = engine;
  return 1;
}
