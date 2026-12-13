// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_41b14f9a
// 地址：0x41b14f9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b14f9a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar3 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_41b139e0();
  piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  (**(code **)(*piVar2 + 0x20))(&uStack_1c,piVar2,param_1 + 4,param_1,iVar3);
  FUN_41adba9e(param_1 + 8,&uStack_1c);
  FUN_41ada9e8(&uStack_1c);
  *(undefined1 *)(iVar1 + 0xc) = 1;
  return;
}
