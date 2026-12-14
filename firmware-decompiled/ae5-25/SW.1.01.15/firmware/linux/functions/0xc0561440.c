// 功能：反显屏幕区域：在指定行/列范围内翻转字符属性位，调用 do_update_region 刷新并通知 console notifier。
// 名称：invert_screen
// 地址：0xc0561440
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void invert_screen(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  code *pcVar7;
  bool bVar8;
  int aiStack_20 [3];

  iVar4 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar4 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x1d1);
  }
  param_3 = param_3 / 2;
  if (param_4 == 0) {
    pcVar7 = *(code **)(*(int *)(param_1 + 0xd0) + 0x54);
    puVar5 = (ushort *)(param_2 + *(int *)(param_1 + 0xbc));
    if (pcVar7 == (code *)0x0) goto LAB_c05614c6;
LAB_c0561490:
    (*pcVar7)(param_1,puVar5,param_3);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xd0);
    if (*(code **)(iVar4 + 0x58) == (code *)0x0) {
      puVar5 = (ushort *)(param_2 + *(int *)(param_1 + 0xc4));
    }
    else {
      puVar5 = (ushort *)(**(code **)(iVar4 + 0x58))(param_1,param_2);
      iVar4 = *(int *)(param_1 + 0xd0);
    }
    pcVar7 = *(code **)(iVar4 + 0x54);
    if (pcVar7 != (code *)0x0) goto LAB_c0561490;
LAB_c05614c6:
    if (*(char *)(param_1 + 0x17a) < '\0') {
      iVar3 = param_3 + -1;
      puVar6 = puVar5;
      iVar4 = param_3;
      if (*(short *)(param_1 + 0x100) == 0x100) {
        if (param_3 != 0) {
          iVar4 = param_3 + -1;
          do {
            uVar1 = *puVar6;
            bVar8 = iVar4 != 0;
            *puVar6 = (ushort)((int)(uint)uVar1 >> 4) & 0xe00 | (ushort)((uVar1 & 0xe00) << 4) |
                      uVar1 & 0x11ff;
            puVar6 = puVar6 + 1;
            iVar4 = iVar4 + -1;
          } while (bVar8);
        }
      }
      else {
        while (iVar2 = iVar3, iVar4 != 0) {
          uVar1 = *puVar6;
          *puVar6 = (ushort)((int)(uint)uVar1 >> 4) & 0x700 | (ushort)((uVar1 & 0x700) << 4) |
                    uVar1 & 0x88ff;
          iVar3 = iVar2 + -1;
          puVar6 = puVar6 + 1;
          iVar4 = iVar2;
        }
      }
    }
    else if (param_3 != 0) {
      puVar6 = puVar5;
      iVar4 = param_3;
      do {
        iVar4 = iVar4 + -1;
        *puVar6 = *puVar6 ^ 0x800;
        puVar6 = puVar6 + 1;
      } while (iVar4 != 0);
      iVar4 = **(int **)(param_1 + 0x1ec);
      goto joined_r0xc05614ee;
    }
  }
  iVar4 = **(int **)(param_1 + 0x1ec);
joined_r0xc05614ee:
  if ((param_1 == iVar4) && (_DAT_c0848618 == 0)) {
    do_update_region(param_1,puVar5,param_3);
  }
  aiStack_20[1] = 0;
  aiStack_20[0] = param_1;
  atomic_notifier_call_chain(0xc0848c24,4,aiStack_20);
  return;
}
