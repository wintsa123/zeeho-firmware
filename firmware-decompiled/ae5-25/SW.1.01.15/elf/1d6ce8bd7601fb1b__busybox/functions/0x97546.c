// 功能：功能未能确认；函数体调用了 FUN_0009efda、FUN_00097514。
// 名称：FUN_00097546
// 地址：0x97546
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097546(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [132];

  iVar1 = FUN_0009efda(param_1,auStack_88,0x7f);
  if (iVar1 == 0) {
    uVar2 = FUN_00097514(auStack_88);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
