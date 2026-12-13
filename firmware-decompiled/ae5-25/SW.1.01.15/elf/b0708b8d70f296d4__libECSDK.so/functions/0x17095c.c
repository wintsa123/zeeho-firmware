// 功能：将调用转交给 remove。
// 名称：EC_RemoveFile
// 地址：0x17095c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_RemoveFile(char *param_1)

{
  remove(param_1);
  return;
}
