// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001339a
// 地址：0x1339a
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_0001339a(int *param_1,int param_2)

{
  int *local_10;
  int local_c;

  if ((*param_1 != 0) &&
     (local_10 = param_1, local_c = param_2, FUN_00012d76(&local_10), local_10 == (int *)0x0)) {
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
  return;
}
