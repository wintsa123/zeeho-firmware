// 功能：功能未能确认；函数体调用了 FUN_000973fc、FUN_0009971e。
// 名称：FUN_0001b1b8
// 地址：0x1b1b8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001b1b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [36];

  FUN_000973fc(auStack_30);
  iVar1 = FUN_0009971e(param_1,1,0x19,auStack_30,0x20);
  if (iVar1 != 0) {
    FUN_000977ac("can\'t bind to interface %s",param_2);
  }
  return iVar1;
}
