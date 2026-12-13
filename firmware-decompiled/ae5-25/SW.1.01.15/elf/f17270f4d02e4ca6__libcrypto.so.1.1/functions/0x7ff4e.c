// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：FUN_0007ff4e
// 地址：0x7ff4e
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007ff4e(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x24));
  if (sVar1 == 0) {
    return 0;
  }
  return param_3;
}
