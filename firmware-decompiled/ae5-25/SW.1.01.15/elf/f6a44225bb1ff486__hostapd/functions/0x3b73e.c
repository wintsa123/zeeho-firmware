// 功能：功能未能确认；函数体调用了 FUN_0003a67c。
// 名称：FUN_0003b73e
// 地址：0x3b73e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003b73e(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = 0;
  while (iVar3 != iVar1) {
    uVar4 = FUN_0003a67c(param_1);
    if ((*(byte *)uVar4 == param_2) && (param_3 + 2U <= (uint)((byte *)uVar4)[1])) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = (int)((ulonglong)uVar4 >> 0x20) + 1;
  }
  return iVar2;
}
