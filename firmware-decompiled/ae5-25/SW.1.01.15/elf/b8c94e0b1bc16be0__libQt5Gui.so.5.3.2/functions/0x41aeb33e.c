// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、FUN_41ad6ade、QKeyEvent::modifiers、FUN_41aeb29a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41aeb33e
// 地址：0x41aeb33e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41aeb33e(int *param_1,int param_2,QKeyEvent *param_3)

{
  ushort uVar1;
  int iVar2;
  int *local_20;
  int local_1c;
  QKeyEvent *pQStack_18;

  local_20 = param_1;
  local_1c = param_2;
  pQStack_18 = param_3;
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x4c))();
  if (*(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8)) {
    iVar2 = *(int *)(param_3 + 0x18);
    if ((iVar2 == 0) || (iVar2 == 0x1ffffff)) {
      local_1c = *(int *)(param_3 + 0x14);
      FUN_41ad6a76();
      iVar2 = *(int *)(local_1c + 4);
      FUN_41ad6ade(&local_1c);
      if (iVar2 != 0) {
        local_20 = *(int **)(param_3 + 0x14);
        FUN_41ad6a76();
        uVar1 = *(ushort *)((int)local_20 + local_20[3]);
        local_1c = QKeyEvent::modifiers(param_3);
        local_1c = local_1c + (uint)uVar1;
        FUN_41aeb29a(param_1,&local_1c);
        FUN_41ad6ade(&local_20);
      }
    }
    else {
      local_1c = QKeyEvent::modifiers(param_3);
      local_1c = local_1c + iVar2;
      FUN_41aeb29a(param_1,&local_1c);
    }
  }
  return param_1;
}
