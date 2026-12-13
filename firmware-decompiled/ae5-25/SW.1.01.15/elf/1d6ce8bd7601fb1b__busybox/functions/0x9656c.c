// 功能：功能未能确认；函数体调用了 FUN_000971b6、FUN_00096e28。
// 名称：FUN_0009656c
// 地址：0x9656c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009656c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [132];

  iVar1 = FUN_000971b6(param_1,auStack_88,0x7f);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    auStack_88[iVar1] = 0;
    uVar2 = FUN_00096e28(auStack_88,0,10);
  }
  return uVar2;
}
