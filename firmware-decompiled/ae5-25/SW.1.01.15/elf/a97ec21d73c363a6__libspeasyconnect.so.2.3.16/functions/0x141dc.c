// 功能：内部函数：作为内部辅助例程执行数据处理；调用 speasyconnect::atomic::add、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000141dc
// 地址：0x141dc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_000141dc(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int local_c;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    local_c = param_4;
    speasyconnect::atomic::add((atomic *)&local_10,piVar1,-1,piVar1 + 1,0);
    if (local_10 == 0) {
      if (local_c == 0) {
        if ((void *)*param_1 != (void *)0x0) {
          operator_delete((void *)*param_1,8);
        }
        *param_1 = 0;
      }
      if ((int *)param_1[1] != (int *)0x0) {
        (**(code **)(*(int *)param_1[1] + 4))();
      }
      param_1[1] = 0;
    }
  }
  return;
}
