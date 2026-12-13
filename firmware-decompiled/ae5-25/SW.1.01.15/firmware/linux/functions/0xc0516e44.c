// 功能：功能未能确认；可见对 queue_work_on 的调用。
// 名称：punt_bios_to_rescuer
// 地址：0xc0516e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void punt_bios_to_rescuer(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  piVar3 = *(int **)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x398);
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        piVar3[1] = 0;
      }
      *piVar4 = 0;
      if (piVar4[0x17] == param_1) {
        piVar3 = &iStack_20;
      }
      else {
        piVar3 = &iStack_18;
      }
      if ((undefined4 *)piVar3[1] == (undefined4 *)0x0) {
        *piVar3 = (int)piVar4;
      }
      else {
        *(undefined4 *)piVar3[1] = piVar4;
      }
      iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
      piVar3[1] = (int)piVar4;
      piVar3 = *(int **)(iVar1 + 0x398);
      piVar4 = (int *)*piVar3;
    } while (piVar4 != (int *)0x0);
  }
  *piVar3 = iStack_18;
  piVar3[1] = iStack_14;
  iStack_14 = 0;
  iStack_18 = 0;
  iVar1 = *(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x398);
  piVar3 = *(int **)(iVar1 + 8);
  if (piVar3 != (int *)0x0) {
    do {
      iVar2 = *piVar3;
      *(int *)(iVar1 + 8) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      *piVar3 = 0;
      if (piVar3[0x17] == param_1) {
        piVar4 = &iStack_20;
      }
      else {
        piVar4 = &iStack_18;
      }
      if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
        *piVar4 = (int)piVar3;
      }
      else {
        *(undefined4 *)piVar4[1] = piVar3;
      }
      iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
      piVar4[1] = (int)piVar3;
      iVar1 = *(int *)(iVar1 + 0x398);
      piVar3 = *(int **)(iVar1 + 8);
    } while (piVar3 != (int *)0x0);
  }
  *(int *)(iVar1 + 8) = iStack_18;
  *(int *)(iVar1 + 0xc) = iStack_14;
  if (iStack_20 != 0) {
    if (*(int **)(param_1 + 0x14) == (int *)0x0) {
      *(int *)(param_1 + 0x10) = iStack_20;
    }
    else {
      **(int **)(param_1 + 0x14) = iStack_20;
    }
    *(undefined4 *)(param_1 + 0x14) = uStack_1c;
  }
  queue_work_on(1,*(undefined4 *)(param_1 + 0x28),param_1 + 0x18);
  return;
}
