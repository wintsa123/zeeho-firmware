// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041956e
// 地址：0x41956e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041956e(char *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 local_1c;

  iVar7 = 0;
  iVar2 = FUN_00429d6a();
  if (iVar2 != 0) {
    FUN_00429c5a(*(undefined4 *)(param_1 + 0x14));
    FUN_00429c2e();
  }
  local_1c = param_2;
  if ((*(ushort *)(param_1 + 0x76) & 1) != 0) {
    local_1c = 0x16;
  }
  (*_DAT_d7580001)(param_1);
  puVar8 = &DAT_d7180001;
  if ((DAT_d7180017 != '\0') && (_DAT_d7180001 == param_1)) {
    if ((int)((uint)*(ushort *)(param_1 + 0x76) << 0x1e) < 0) {
      (*_DAT_4ce40001)(param_1,local_1c,*(ushort *)(param_1 + 0x76) & 4);
    }
    if (((puVar8[0x16] == '\x1a') || (puVar8[0x16] == '\x18')) &&
       (*(int *)(param_1 + 0x14) == *(int *)(_DAT_d7180001 + 0x14))) {
      if (*param_1 == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
      (*_DAT_4ce40001)(*(int *)(param_1 + 0x14),param_1,uVar5,local_1c,
                       *(ushort *)(param_1 + 0x76) & 4);
      param_3 = 0;
    }
    (*_DAT_4ce00001)(0);
  }
  if (param_3 == 1) {
    (*_DAT_07280001)(param_1[0x75],0,local_1c);
  }
  if ((*param_1 == '\x02') || (*param_1 == '\x03')) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 4 + 0x98)
         = 0;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + 0x1d) == '\0') {
      (*_DAT_3b5c0001)(param_1[1]);
    }
    else {
      *(undefined2 *)
       (*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 2 + 0x88) = 0;
    }
  }
  else {
    (*_DAT_4c900001)(&DAT_07280001,param_1 + 0x28);
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b40005 = _DAT_01b40005 << 1 | uVar3;
  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    thunk_EXT_FUN_b403100a(*(undefined1 *)(iVar2 + 0x14),0x4c);
    (**(code **)(&DAT_35c00001 + extraout_r1 * 4))(iVar2);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x16) = *(undefined1 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x14) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x13) = 0;
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x10) = 0;
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40005 & 1) == 1);
  }
  _DAT_01b40005 = _DAT_01b40005 >> 1;
  (*_DAT_02040001)(param_1);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  uVar4 = 0;
  while (((pcVar6 = *(char **)(uVar4 * 4 + 0x50840000), pcVar6 == (char *)0x0 ||
          (*(int *)(pcVar6 + 8) == 0)) || (pcVar6 == param_1))) {
    uVar4 = uVar4 + 1 & 0xff;
    if (1 < uVar4) {
LAB_004196ee:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((uVar3 & 1) == 1);
      }
      _DAT_01b40005 = (_DAT_01b40005 << 1 | uVar3) >> 1;
      if (iVar7 != 0) {
        (*_DAT_3b5c0001)(iVar7);
      }
      return;
    }
  }
  iVar7 = *(int *)(uVar4 * 4 + 0x50840000);
  goto LAB_004196ee;
}
