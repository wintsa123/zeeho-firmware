// 功能：功能未能确认；可见对 rb_next 的调用。
// 名称：proc_key_users_next
// 地址：0xc05038b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_key_users_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  do {
    param_2 = rb_next(param_2);
    if (param_2 == 0) {
      return 0;
    }
  } while (*(int *)(param_2 + 0x24) == -1);
  return param_2;
}
