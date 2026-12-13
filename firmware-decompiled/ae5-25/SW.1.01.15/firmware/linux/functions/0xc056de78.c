// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：gckOS_SetGPUPower
// 地址：0xc056de78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_SetGPUPower(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar2 = param_1 + param_2 * 4;
  iVar3 = *(int *)(iVar2 + 0x94);
  bVar5 = *(int *)(iVar2 + 0x88) == param_4;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if (param_4 != 1 || bVar5) {
    if (iVar3 == param_3) goto LAB_c056df00;
    iVar3 = param_2 * 0xc + param_1 + 100;
    mutex_lock(iVar3);
    if (iVar4 != 0) goto LAB_c056dee6;
  }
  else if (iVar4 == 0) {
    *(undefined4 *)(iVar2 + 0x88) = 1;
    if (iVar3 == param_3) {
      return 0;
    }
    iVar3 = param_2 * 0xc + param_1 + 100;
    mutex_lock(iVar3);
  }
  else {
    pcVar1 = *(code **)(*(int *)(iVar4 + 8) + 0x1c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iVar4,param_2,1,pcVar1,param_4);
    }
    *(undefined4 *)(iVar2 + 0x88) = 1;
    if (iVar3 == param_3) {
      return 0;
    }
    iVar3 = param_2 * 0xc + param_1 + 100;
    mutex_lock(iVar3);
LAB_c056dee6:
    pcVar1 = *(code **)(*(int *)(iVar4 + 8) + 0x20);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iVar4,param_2,param_3);
    }
  }
  *(int *)(iVar2 + 0x94) = param_3;
  mutex_unlock(iVar3);
LAB_c056df00:
  if (param_4 != 0 || bVar5) {
    return 0;
  }
  if ((iVar4 != 0) && (pcVar1 = *(code **)(*(int *)(iVar4 + 8) + 0x1c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(iVar4,param_2,0);
  }
  *(undefined4 *)(iVar2 + 0x88) = 0;
  return 0;
}
