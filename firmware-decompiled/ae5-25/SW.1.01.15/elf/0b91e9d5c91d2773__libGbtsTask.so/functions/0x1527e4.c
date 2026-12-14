// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001527e4
// 地址：0x1527e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015281a) */

void FUN_001527e4(int param_1,void *param_2)

{
  size_t __n;

  if ((*(ushort *)(param_1 + 0x18) & 0x700) == 0) {
    __n = 0x20;
  }
  else {
    __n = 0x30;
  }
  memcpy(param_2,(void *)(param_1 + 0x1d),__n);
  return;
}
