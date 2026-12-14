// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187aacc
// 地址：0x4187aacc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187aacc(int param_1,int param_2,int param_3)

{
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1b) < 0) {
    if ((*(int *)(param_1 + 0xa8) < param_3) ||
       ((*(int *)(param_1 + 0xa8) == param_3 && (*(int *)(param_1 + 0xa4) <= param_2)))) {
      *(int *)(param_1 + 0xa4) = param_2 + 1;
      *(int *)(param_1 + 0xa8) = param_3;
      if (*(int *)(param_1 + 0x70) <= param_2 + 1) {
        *(int *)(param_1 + 0xa8) = param_3 + 1;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        return;
      }
    }
  }
  else if ((*(int *)(param_1 + 0xa4) < param_2) ||
          ((*(int *)(param_1 + 0xa4) == param_2 && (*(int *)(param_1 + 0xa8) <= param_3)))) {
    *(int *)(param_1 + 0xa4) = param_2;
    *(int *)(param_1 + 0xa8) = param_3 + 1;
    if (*(int *)(param_1 + 0x74) <= param_3 + 1) {
      *(int *)(param_1 + 0xa4) = param_2 + 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  return;
}
