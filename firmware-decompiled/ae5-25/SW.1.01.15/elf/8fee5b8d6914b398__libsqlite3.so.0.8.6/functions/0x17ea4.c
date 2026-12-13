// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00017ea4
// 地址：0x17ea4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017ea4(int param_1)

{
  int *piVar1;
  int local_18;
  int iStack_14;

  piVar1 = (int *)**(undefined4 **)(param_1 + 0x40);
  if ((piVar1 != (int *)0x0) && (2 < *piVar1)) {
    local_18 = *(int *)(param_1 + 0x88);
    iStack_14 = *(int *)(param_1 + 0x8c);
    *(bool *)(param_1 + 0x17) = (int)(uint)(local_18 == 0) <= iStack_14;
    (*(code *)piVar1[10])(*(undefined4 **)(param_1 + 0x40),0x12,&local_18);
  }
  return;
}
