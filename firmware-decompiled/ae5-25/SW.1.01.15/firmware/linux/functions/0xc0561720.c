// 功能：功能未能确认；可见对 is_console_locked、warn_slowpath_null 的调用。
// 名称：complement_pos
// 地址：0xc0561720
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void complement_pos(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint extraout_r1;
  code *pcVar4;
  int aiStack_20 [3];

  iVar2 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar2 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x200);
  }
  if ((-1 < (int)DAT_c081e894) && (DAT_c081e894 < *(uint *)(param_1 + 0xd8))) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0xd0) + 0x58);
    if (pcVar4 == (code *)0x0) {
      puVar3 = (ushort *)(*(int *)(param_1 + 0xc4) + DAT_c081e894);
    }
    else {
      puVar3 = (ushort *)(*pcVar4)(param_1);
    }
    uVar1 = _DAT_c0848e18;
    *puVar3 = _DAT_c0848e18;
    if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
      (**(code **)(*(int *)(param_1 + 0xd0) + 0x14))(param_1,uVar1,_DAT_c0848e1c,_DAT_c0848e1a);
    }
    aiStack_20[1] = 0;
    aiStack_20[0] = param_1;
    atomic_notifier_call_chain(0xc0848c24,4,aiStack_20);
  }
  DAT_c081e894 = param_2;
  if ((-1 < (int)param_2) && (param_2 < *(uint *)(param_1 + 0xd8))) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0xd0) + 0x58);
    if (pcVar4 == (code *)0x0) {
      puVar3 = (ushort *)(*(int *)(param_1 + 0xc4) + param_2);
    }
    else {
      puVar3 = (ushort *)(*pcVar4)(param_1,param_2);
    }
    _DAT_c0848e18 = *puVar3;
    uVar1 = *(ushort *)(param_1 + 0xe8) ^ _DAT_c0848e18;
    *puVar3 = uVar1;
    if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
      _DAT_c0848e1c = __aeabi_uidivmod((int)param_2 >> 1,*(undefined4 *)(param_1 + 0xac));
      _DAT_c0848e1a = (undefined2)extraout_r1;
      (**(code **)(*(int *)(param_1 + 0xd0) + 0x14))
                (param_1,uVar1,_DAT_c0848e1c,extraout_r1 & 0xffff);
    }
    aiStack_20[1] = 0;
    aiStack_20[0] = param_1;
    atomic_notifier_call_chain(0xc0848c24,4,aiStack_20);
  }
  return;
}
