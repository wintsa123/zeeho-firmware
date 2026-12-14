// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004000c
// 地址：0x4000c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004000c(void)

{
  int iVar1;

  iVar1 = av_mallocz(0x14);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 8) = 0x101;
  }
  return;
}
