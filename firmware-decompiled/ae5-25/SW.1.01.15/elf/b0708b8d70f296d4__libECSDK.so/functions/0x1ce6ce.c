// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：FUN_001ce6ce
// 地址：0x1ce6ce
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001ce6ce(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x20));
  if (sVar1 == 0) {
    return 0;
  }
  return param_3;
}
