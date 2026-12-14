// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b60、FUN_00030b70、FUN_00030b80、FUN_00030b90、FUN_00030c18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fe84
// 地址：0x2fe84
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002fe84(uint *param_1)

{
  if ((*param_1 & 1) == 0) {
    if ((*param_1 & 2) == 0) {
      FUN_00030b60(param_1 + 0x12);
    }
    else {
      FUN_00030b70();
    }
  }
  if ((*param_1 & 4) == 0) {
    FUN_00030b80(param_1 + 0x34);
  }
  if ((*param_1 & 8) == 0) {
    FUN_00030b90(param_1 + 0x54);
  }
  if ((*param_1 & 0x10) == 0) {
    FUN_00030c18(param_1 + 0x74);
    return;
  }
  return;
}
