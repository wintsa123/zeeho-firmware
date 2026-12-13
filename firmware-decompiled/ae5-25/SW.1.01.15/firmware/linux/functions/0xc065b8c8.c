// 功能：功能未能确认；可见对 inet_csk_reqsk_queue_drop_and_put、HintPreloadData 的调用。
// 名称：reqsk_timer_handler
// 地址：0xc065b8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void reqsk_timer_handler(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x50);
  if (*(char *)(iVar8 + 0x12) != '\n') goto LAB_c065b950;
  uVar5 = (uint)*(byte *)(iVar8 + 0x2d8);
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  uVar6 = *(uint *)(iVar8 + 0x138);
  iVar2 = *(int *)(iVar8 + 0x268);
  if (uVar6 < 8) {
    uVar6 = 8;
  }
  if ((uVar6 < (uint)(iVar2 << 1)) &&
     (iVar4 = *(int *)(iVar8 + 0x26c) * 2, 2 < uVar5 && iVar4 <= iVar2)) {
    do {
      uVar5 = uVar5 - 1;
      iVar4 = iVar4 * 2;
    } while (iVar4 <= iVar2 && 2 < (int)uVar5);
  }
  uVar6 = (uint)*(byte *)(iVar8 + 0x260);
  if (uVar6 == 0) {
    if ((int)(uint)(*(byte *)(param_1 + 0x77) >> 1) < (int)uVar5) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
LAB_c065b944:
    (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(param_1);
    if (bVar1) goto LAB_c065b950;
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x77) >> 1);
    if ((int)uVar5 <= (int)(uint)(*(byte *)(param_1 + 0x77) >> 1)) {
      bVar1 = uVar6 <= uVar3;
      if ((*(byte *)(param_1 + 0xa9) & 0x10) == 0) {
        bVar1 = true;
      }
      else if ((int)uVar3 < (int)(uVar6 - 1)) {
        (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(param_1);
        if (bVar1) goto LAB_c065b950;
        goto LAB_c065b9d4;
      }
      goto LAB_c065b944;
    }
    if (((int)((uint)*(byte *)(param_1 + 0xa9) << 0x1b) < 0) && ((int)uVar3 < (int)(uVar6 - 1))) {
      (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(param_1);
      goto LAB_c065b9d4;
    }
    (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(param_1);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 0x94) + 0x10))(iVar8,param_1);
  if (iVar2 == 0) {
    *(char *)(param_1 + 0x76) = *(char *)(param_1 + 0x76) + '\x01';
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0xa9) << 0x1b)) {
LAB_c065b950:
    inet_csk_reqsk_queue_drop_and_put(iVar8,param_1);
    return;
  }
LAB_c065b9d4:
  uVar5 = (uint)(*(byte *)(param_1 + 0x77) >> 1);
  uVar6 = uVar5 + 1 & 0x7f;
  *(byte *)(param_1 + 0x77) = *(byte *)(param_1 + 0x77) & 1 | (byte)(uVar6 << 1);
  if (uVar5 == 0) {
    piVar7 = (int *)(iVar8 + 0x26c);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + -1;
    uVar6 = (uint)(*(byte *)(param_1 + 0x77) >> 1);
  }
  if ((uint)(100 << uVar6) < 0x2ee1) {
    iVar8 = (100 << uVar6) - 30000;
  }
  else {
    iVar8 = -18000;
  }
  mod_timer(param_1 + 0x7c,iVar8);
  return;
}
