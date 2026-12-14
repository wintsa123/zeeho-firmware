// 功能：实现 PropertyLogError：输出日志或调试信息；调用 PropertyLogTypeVNL。
// 名称：PropertyLogError
// 地址：0x11820
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

void PropertyLogError(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  PropertyLogTypeVNL(param_1,0,param_2,&uStack_8,param_1,&uStack_8);
  return;
}
