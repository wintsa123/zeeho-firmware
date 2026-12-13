// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d 处的操作。
// 名称：FUN_41508c80
// 地址：0x41508c80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508c80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_50 [60];

  FUN_41508c1e();
  while (*(int *)(param_1 + 0x78) == 10) {
    *(undefined1 *)(param_1 + 0x2d) = 0;
    FUN_41506a5e(auStack_50,param_1);
    uVar1 = FUN_415079dc(param_1);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    FUN_41508c1e(param_1,auStack_50);
    FUN_415081a8(param_2,auStack_50);
    FUN_4150a092(auStack_50);
  }
  return;
}
