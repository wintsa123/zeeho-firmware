// 功能：判断 h2 错误结构是否表示成功：协议码和 AWS 错误码两个字段都为零时返回真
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
