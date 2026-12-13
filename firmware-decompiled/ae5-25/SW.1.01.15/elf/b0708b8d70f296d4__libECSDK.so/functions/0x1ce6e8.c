// 功能：功能未能确认；可见计算字符串长度、向文件流写入数据的操作。
// 名称：FUN_001ce6e8
// 地址：0x1ce6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001ce6e8(int param_1,char *param_2)

{
  size_t __size;
  size_t sVar1;

  __size = strlen(param_2);
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (sVar1 = fwrite(param_2,__size,1,*(FILE **)(param_1 + 0x20)), sVar1 == 0)) {
    return 0;
  }
  return __size;
}
