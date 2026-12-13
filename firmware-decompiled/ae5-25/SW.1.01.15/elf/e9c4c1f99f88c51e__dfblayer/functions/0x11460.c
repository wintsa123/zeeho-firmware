// 功能：功能未能确认；可见对 __gnu_mcount_nc、__isoc99_sscanf 的调用。
// 名称：FUN_00011460
// 地址：0x11460
// 组件：dfblayer
// 反编译器：Ghidra 12.2

undefined4 FUN_00011460(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *extraout_r2;
  undefined8 uVar4;

  uVar4 = __gnu_mcount_nc();
  piVar3 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar1 = __isoc99_sscanf((int)uVar4,&DAT_00012039,piVar3,extraout_r2);
  if (((iVar1 == 2) && (-1 < *piVar3)) && (-1 < *extraout_r2)) {
    uVar2 = 1;
  }
  else {
    fputs("\nInvalid mode specified!\n\n",stderr);
    uVar2 = 0;
  }
  return uVar2;
}
