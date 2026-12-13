// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_0004275c
// 地址：0x4275c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0004275c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  while( true ) {
    iVar2 = *param_1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) break;
    FUN_000e3774();
  }
  FUN_000dbd84(iVar2);
  uVar3 = FUN_000e37e4();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_000db440(iVar2,uVar1,(int)uVar3,uVar1,param_1 + 1);
  return;
}
