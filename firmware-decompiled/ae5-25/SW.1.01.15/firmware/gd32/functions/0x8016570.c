// 功能：功能未能确认；写入全局状态 0x20000920、0x20000922；检查 (short)param_1[1] == 2。
// 名称：FUN_08016570
// 地址：0x8016570
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08016570(int *param_1,undefined2 param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 local_22;
  char local_21;

  if ((short)param_1[1] == 2) {
    pcVar6 = (char *)**(undefined4 **)(*_DAT_20000874 + 0x28);
    cVar1 = *(char *)(*param_1 + 1);
    cVar2 = *pcVar6;
    while (cVar2 != cVar1) {
      if (pcVar6[6] != '\0') goto LAB_080165a6;
      pcVar6 = pcVar6 + 8;
      cVar2 = *pcVar6;
    }
    if (pcVar6[6] != '\0') {
LAB_080165a6:
      if (cVar1 != '\x02') {
        FUN_08015578(0x12);
        return;
      }
    }
    if ((char)(*(int **)(_DAT_20000874[2] + 0x14))[3] == '\0') {
      iVar5 = 0;
      piVar7 = *(int **)(_DAT_20000874[2] + 0x14);
LAB_080165c8:
      do {
        if (*piVar7 != 0) {
          iVar4 = FUN_08014350(&local_22);
          if (iVar4 != 0) {
            if ((char)piVar7[7] != '\0') break;
            iVar5 = 1;
            piVar7 = piVar7 + 4;
            goto LAB_080165c8;
          }
          iVar4 = (*(code *)*piVar7)(local_22,cVar1);
          if (iVar4 != 0) {
            iVar5 = iVar4;
          }
        }
        if ((char)piVar7[7] != '\0') {
          if (iVar5 == 0) goto LAB_080165f8;
          break;
        }
        piVar7 = piVar7 + 4;
      } while (iVar5 != 4);
      FUN_08015578(0x22);
    }
    else {
LAB_080165f8:
      FUN_080157dc(cVar1);
      DAT_20000920 = 1;
      _DAT_20000922 = param_2;
      DAT_20000924 = cVar1;
      *(char *)(*param_3 + 1) = cVar1;
      iVar5 = FUN_08015798(&local_21);
      if (iVar5 == 0) {
        if (local_21 == '\x03') {
          if (cVar1 == '\x02') {
            *(undefined1 *)(*param_3 + 2) = 0;
            *(undefined1 *)(*param_3 + 3) = 200;
            *(undefined1 *)(*param_3 + 4) = 0x13;
            *(undefined1 *)(*param_3 + 5) = 0x88;
            *(undefined2 *)(param_3 + 1) = 6;
          }
          else {
            *(char *)(*param_3 + 2) = (char)((ushort)*(undefined2 *)(pcVar6 + 2) >> 8);
            *(char *)(*param_3 + 3) = (char)*(undefined2 *)(pcVar6 + 2);
            uVar3 = *(ushort *)(pcVar6 + 4);
            *(char *)(*param_3 + 4) = (char)(uVar3 / 0xa00);
            *(char *)(*param_3 + 5) = (char)(uVar3 / 10);
            *(undefined2 *)(param_3 + 1) = 6;
          }
        }
        else {
          *(undefined2 *)(param_3 + 1) = 2;
        }
      }
      else {
        *(undefined2 *)(param_3 + 1) = 2;
      }
      FUN_08015578(0);
    }
  }
  else {
    FUN_08015578(0x13);
  }
  return;
}
