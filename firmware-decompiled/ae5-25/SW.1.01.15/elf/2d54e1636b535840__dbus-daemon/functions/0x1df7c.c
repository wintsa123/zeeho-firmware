// 功能：功能未能确认；函数体调用了 FUN_00018e50、FUN_00030994。
// 名称：FUN_0001df7c
// 地址：0x1df7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001df7c(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [20];

  uVar2 = FUN_00018e50();
  FUN_00030994(auStack_20,param_2);
  iVar3 = FUN_0001d4d4(uVar2,auStack_20);
  bVar1 = false;
  if (iVar3 != 0) {
    iVar3 = FUN_0001de6c();
    bVar1 = param_1 == iVar3;
  }
  return bVar1;
}
