// 功能：实现 DSA_set_method：设置、写入或发送数据；调用 ENGINE_finish，根据条件分支处理，返回处理结果。
// 名称：DSA_set_method
// 地址：0x1cbb64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_set_method(DSA *dsa,DSA_METHOD *param_2)

{
  _func_1881 *p_Var1;
  _func_1880 *p_Var2;

  p_Var1 = dsa->meth->finish;
  if (p_Var1 != (_func_1881 *)0x0) {
    (*p_Var1)(dsa);
  }
  if (dsa->engine != (ENGINE *)0x0) {
    ENGINE_finish(dsa->engine);
    dsa->engine = (ENGINE *)0x0;
  }
  p_Var2 = param_2->init;
  dsa->meth = param_2;
  if (p_Var2 != (_func_1880 *)0x0) {
    (*p_Var2)(dsa);
  }
  return 1;
}
