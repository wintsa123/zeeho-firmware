// 功能：功能未能确认。
// 名称：ENGINE_set_finish_function
// 地址：0x1ccdac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x3c) = finish_f;
  return 1;
}
