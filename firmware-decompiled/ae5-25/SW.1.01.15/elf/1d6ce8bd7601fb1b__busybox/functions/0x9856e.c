// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009856e
// 地址：0x9856e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009856e(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074(param_1,&DAT_00084000);
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00085e10(1,0x818);
    if (iVar2 == 0) {
      software_interrupt(0);
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
    }
  }
  return iVar2;
}
