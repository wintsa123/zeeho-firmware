// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f13f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f2134
// 地址：0x414f2134
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f2134(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_414f13f8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  if ((param_2 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1c) << 0x1f < 0)) {
    *param_2 = 0;
    param_2[1] = 0x80000000;
  }
  if ((param_3 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1c) << 0x1e < 0)) {
    *param_3 = 0xffffffff;
  }
  return;
}
