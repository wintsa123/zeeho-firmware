// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f91c，操作全局量 LAB_0002fb40，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fb1c
// 地址：0x2fb1c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002fb1c(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != iVar1) {
      do {
        FUN_0002f91c();
        if (iVar2 == 0) goto LAB_0002fb40;
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != *param_1);
    }
    FUN_0002f91c();
  }
LAB_0002fb40:
  *param_1 = 0;
  return;
}
