// 功能：功能未能确认。
// 名称：aws_h2err_success
// 地址：0x43e480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_h2err_success(int param_1,int param_2)

{
  undefined1 uVar1;

  if ((param_1 == 0) && (param_2 == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
