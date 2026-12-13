// 功能：功能未能确认。
// 名称：aws_h2err_failed
// 地址：0x43e4b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_h2err_failed(int param_1,int param_2)

{
  undefined1 uVar1;

  if ((param_1 == 0) && (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
