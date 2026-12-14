// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018e50、FUN_00030994、FUN_0001d4d4、FUN_0001de6c，根据条件分支处理，返回处理结果。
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
