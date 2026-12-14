// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009085c，操作全局量 DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fd50
// 地址：0x1fd50
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001fd50(int param_1)

{
  int *piVar1;

  if (0 < param_1) {
    FUN_0009085c();
    for (piVar1 = (int *)DAT_000d9228; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (piVar1[1] == param_1) {
        piVar1[1] = 0;
        return (int)piVar1;
      }
    }
  }
  return 0;
}
