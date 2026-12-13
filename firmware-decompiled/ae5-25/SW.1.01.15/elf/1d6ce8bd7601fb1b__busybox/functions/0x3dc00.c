// 功能：功能未能确认；函数体调用了 FUN_00094568、FUN_0008b2c4。
// 名称：FUN_0003dc00
// 地址：0x3dc00
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003dc00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar1 = FUN_00094568(param_1,param_2,0x10000,0,0x200,param_2);
  if (iVar1 != 0) {
    iVar3 = iVar1 + 0x34;
    iVar2 = FUN_0008b2c4(iVar3,"ReIsErFs",8);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0008b2c4(iVar3,"ReIsEr2Fs",9);
    if ((iVar2 == 0) || (iVar2 = FUN_0008b2c4(iVar3,"ReIsEr3Fs",9), iVar2 == 0)) {
      FUN_0009463c(param_1,iVar1 + 100,0x10);
      FUN_0003d810(param_1,iVar1 + 0x54,2);
      return 0;
    }
    uVar4 = FUN_0008b2c4(iVar1,"ReIsEr4",7);
    if ((int)uVar4 == 0) {
      FUN_0009463c(param_1,iVar1 + 0x24,0x10);
      FUN_0003d810(param_1,iVar1 + 0x14,2);
      return 0;
    }
    iVar1 = FUN_00094568(param_1,(int)((ulonglong)uVar4 >> 0x20),0x2000,0,0x200);
    if (iVar1 != 0) {
      iVar1 = FUN_0008b2c4(iVar1 + 0x34,"ReIsErFs",8);
      return -(uint)(iVar1 != 0);
    }
  }
  return -1;
}
