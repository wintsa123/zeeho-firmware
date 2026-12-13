// 功能：功能未能确认；涉及临界区内的共享状态处理，通过 puVar9 + 10 间接调用，目标待核；引用 0x20000734、0x20000738；可见进入临界区、退出临界区。
// 名称：FUN_08013c5c
// 地址：0x8013c5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08013c5c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  char local_29 [5];

  puVar9 = (ushort *)*_DAT_20000734;
  FUN_0803d674();
  if (DAT_20000738 == '\x02') {
    puVar8 = (undefined4 *)&DAT_20000754;
    iVar10 = 0;
    uVar5 = 2;
    do {
      sVar2 = *(short *)(*_DAT_20000734 + iVar10);
      *(short *)(puVar8 + 1) = sVar2;
      *puVar8 = puVar9;
      if ((((sVar2 != 0) && (puVar9 != (ushort *)0x0)) &&
          ((local_29[0] = '\x01', param_3 == 0xffffff ||
           ((*(int **)(puVar9 + 0xe) != (int *)0x0 && (param_3 == **(int **)(puVar9 + 0xe))))))) &&
         (iVar6 = FUN_080130ba(param_2,puVar9), iVar6 != 0)) {
        iVar6 = FUN_080141ec();
        if (iVar6 == 0) {
          FUN_0803d6b8();
          return 5;
        }
        if (*(char *)(*(int *)(puVar9 + 2) + 1) == param_5) {
          if ((*(code **)(puVar9 + 10) == (code *)0x0) ||
             (iVar6 = (**(code **)(puVar9 + 10))(local_29), iVar6 == 0)) {
            if (local_29[0] == '\0') goto LAB_08013c9c;
          }
          else {
            local_29[0] = '\x01';
          }
          piVar4 = _DAT_20000734;
          if (*(char *)(*(int *)(puVar9 + 2) + 1) == '\x01') {
            iVar6 = *_DAT_20000734;
            if (*puVar9 < 9) {
              piVar7 = (int *)(&DAT_20000754 + (uint)*puVar9 * 0x10);
            }
            else {
              piVar7 = (int *)0x0;
            }
            cVar1 = *(char *)((int)puVar8 + 0xb);
            *piVar7 = 0;
            piVar7[1] = 0;
            piVar7[2] = 0;
            piVar7[3] = 0;
            *(undefined2 *)(piVar7 + 1) = *(undefined2 *)(*piVar4 + (uint)*puVar9 * 0x28);
            *piVar7 = iVar6 + (uint)*puVar9 * 0x28;
            if (param_1 != 0) {
              FUN_080205fa(*puVar9,0x200007e4);
            }
            uVar11 = (uint)*puVar9;
            if (uVar11 < 9) {
              uVar5 = FUN_080140ac(uVar11);
              iVar6 = uVar11 * 0x10;
              (&DAT_2000075c)[iVar6] = uVar5;
              (&DAT_2000075d)[iVar6] = uVar5;
              *(undefined2 *)(&DAT_20000762 + iVar6) = 0;
              (&DAT_2000075f)[iVar6] = 0x10;
              bVar3 = *(byte *)(iVar6 + 0x20000761);
              *(undefined2 *)(iVar6 + 0x2000075a) = 0;
              (&DAT_2000075e)[iVar6] = 0;
              *(byte *)(iVar6 + 0x20000761) = bVar3 & 0xfc;
            }
            if (*(char *)((int)puVar8 + 0xb) != cVar1) {
              FUN_08014214(puVar9,cVar1);
            }
            if (*(code **)(puVar9 + 8) == (code *)0x0) {
              uVar5 = 0;
            }
            else {
              (**(code **)(puVar9 + 8))(1);
              uVar5 = 0;
            }
          }
          else if ((byte)(*(char *)(*(int *)(puVar9 + 2) + 1) - 2U) < 2) {
            uVar5 = 2;
          }
        }
      }
LAB_08013c9c:
      iVar10 = iVar10 + 0x28;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 0x14;
    } while (iVar10 != 0x168);
  }
  else {
    uVar5 = 4;
  }
  FUN_0803d6b8();
  return uVar5;
}
