// 功能：XMLUtil 的 ToStr 实现：把整数按十进制写入输出字符串开头，返回结束位置指针。
// 名称：ToStr
// 地址：0x3869e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToStr(bool, char*, int) */

void Aws::External::tinyxml2::XMLUtil::ToStr(bool param_1,char *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1) {
    uVar1 = writeBoolTrue;
  }
  else {
    uVar1 = writeBoolFalse;
  }
  snprintf(param_2,param_3,"%s",uVar1);
  return;
}
