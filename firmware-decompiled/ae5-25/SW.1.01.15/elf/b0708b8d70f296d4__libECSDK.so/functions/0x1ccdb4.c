// 功能：功能未能确认。
// 名称：ENGINE_set_ctrl_function
// 地址：0x1ccdb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  *(ENGINE_CTRL_FUNC_PTR *)(e + 0x40) = ctrl_f;
  return 1;
}
