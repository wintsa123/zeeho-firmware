// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001d3e78、memcpy、fwrite，根据条件分支处理，读写参数对象字段。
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
