// 功能：功能未能确认；可见复制指定字节数的内存、向文件流写入数据的操作。
// 名称：FUN_001d2064
// 地址：0x1d2064
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2064(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = FUN_001d3e78(param_1 + 0xd0,param_3);
    memcpy((void *)(iVar1 + -1),param_2,param_3);
    *(undefined1 *)(param_3 + iVar1 + -1) = 0;
  }
  else {
    fwrite(param_2,1,param_3,*(FILE **)(param_1 + 0x40));
  }
  return;
}
