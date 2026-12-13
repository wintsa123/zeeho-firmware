// 功能：功能未能确认；可见对 __calc_delta 的调用。
// 名称：sched_slice
// 地址：0xc0436a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong sched_slice(int param_1,int *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  int iStack_20;
  undefined4 uStack_1c;

  uVar2 = *(uint *)(param_1 + 8);
  iVar4 = param_2[7];
  if (iVar4 == 0) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 < 9) {
    uVar2 = DAT_c0809dac;
  }
  else {
    uVar2 = DAT_c0809da8 * uVar2;
  }
  uVar1 = (ulonglong)uVar2;
  uVar5 = (ulonglong)uVar2;
  if (param_2 != (int *)0x0) {
    while( true ) {
      piVar3 = (int *)param_2[0x14];
      if (iVar4 == 0) {
        iStack_20 = *(int *)param_2[0x14] + *param_2;
        uStack_1c = 0;
        piVar3 = &iStack_20;
      }
      uVar5 = __calc_delta((int)uVar1,(int)(uVar1 >> 0x20),*param_2,piVar3);
      param_2 = (int *)param_2[0x13];
      if (param_2 == (int *)0x0) break;
      iVar4 = param_2[7];
      uVar1 = uVar5;
    }
  }
  return uVar5;
}
