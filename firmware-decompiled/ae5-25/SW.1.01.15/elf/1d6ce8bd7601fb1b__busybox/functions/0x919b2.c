// 功能：功能未能确认；函数体调用了 FUN_0009182a。
// 名称：FUN_000919b2
// 地址：0x919b2
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000919b2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;

  uVar2 = FUN_0009182a();
  dVar3 = (double)CONCAT44(extraout_s1,uVar2);
  if (dVar3 < 0.0) {
    iVar1 = -((uint)(0.0 < -dVar3) * (int)(longlong)-dVar3);
  }
  else {
    iVar1 = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
  }
  return iVar1;
}
