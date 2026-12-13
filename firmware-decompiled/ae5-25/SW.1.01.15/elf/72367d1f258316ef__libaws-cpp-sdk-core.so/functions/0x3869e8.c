// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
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
