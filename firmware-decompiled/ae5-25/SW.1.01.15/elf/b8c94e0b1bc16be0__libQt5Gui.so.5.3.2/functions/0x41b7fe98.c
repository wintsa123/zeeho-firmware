// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、QRegion::~QRegion，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7fe98
// 地址：0x41b7fe98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7fe98(int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  QRegion::~QRegion((QRegion *)(param_1 + 0x34));
  return param_1;
}
