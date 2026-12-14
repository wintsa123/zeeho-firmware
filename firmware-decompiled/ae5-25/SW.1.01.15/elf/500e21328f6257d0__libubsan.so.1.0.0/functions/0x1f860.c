// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f860
// 地址：0x1f860
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f860(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_1 < param_2) {
    if (0 < param_3) {
      puVar1 = param_2 + -1;
      param_1 = param_1 + -1;
      do {
        puVar1 = puVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar1;
      } while (puVar1 != param_2 + param_3 + -1);
    }
  }
  else if (0 < param_3 && param_1 != param_2) {
    puVar1 = param_2 + param_3;
    param_1 = param_1 + param_3;
    do {
      puVar1 = puVar1 + -1;
      param_1 = param_1 + -1;
      *param_1 = *puVar1;
    } while (puVar1 != param_2);
    return;
  }
  return;
}
