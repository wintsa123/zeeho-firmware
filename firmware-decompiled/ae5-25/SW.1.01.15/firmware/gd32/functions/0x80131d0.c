// 功能：功能未能确认；检查分组索引并遍历有效记录，根据请求的状态选择相应回调和标志更新。调用方含 0x8013678、0x8013724，间接目标 *piVar5 + 0x10 待核。
// 名称：FUN_080131d0
// 地址：0x80131d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080131d0(uint param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;

  if (4 < param_1) {
    return 1;
  }
  if (param_2 == 1) {
    (&DAT_200007f0)[param_1] = 1;
    piVar5 = (int *)&DAT_20000754;
    iVar4 = 0;
    do {
      if ((short)piVar5[1] != 0) {
        if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          uVar2 = FUN_080140ac();
          bVar1 = *(byte *)((int)piVar5 + 0xb);
          bVar6 = bVar1 & 0xbc;
          *(byte *)((int)piVar5 + 0xb) = bVar6;
          *(undefined1 *)(piVar5 + 2) = uVar2;
          *(undefined1 *)((int)piVar5 + 9) = uVar2;
          *(undefined2 *)((int)piVar5 + 0xe) = 0;
          if (bVar6 != bVar1) {
            FUN_08014214(*piVar5);
          }
          if (*(code **)(*piVar5 + 0x10) != (code *)0x0) {
            (**(code **)(*piVar5 + 0x10))(2);
          }
          if ((short)piVar5[1] == 0) goto LAB_08013224;
        }
        if (*(byte *)(*(int *)(*piVar5 + 4) + 7) == param_1) {
          *(byte *)(iVar4 * 0x10 + 0x20000761) = *(byte *)(iVar4 * 0x10 + 0x20000761) & 0xfe;
        }
      }
LAB_08013224:
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 != 9);
    uVar3 = 0;
  }
  else if (param_2 == 2) {
    (&DAT_200007f0)[param_1] = 2;
    piVar5 = (int *)&DAT_20000754;
    do {
      if ((short)piVar5[1] != 0) {
        bVar1 = *(byte *)((int)piVar5 + 0xb);
        bVar6 = bVar1 & 0x42;
        if ((bVar1 & 0x42) == 0) {
          iVar4 = *piVar5;
          if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) {
            *(byte *)((int)piVar5 + 0xb) = bVar1 & 0xfb;
            bVar6 = (bVar1 & 0xfb) != bVar1;
            if ((*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) &&
               (*(char *)((int)piVar5 + 10) != '\0')) {
LAB_080132de:
              *(undefined1 *)((int)piVar5 + 10) = 0;
              bVar6 = true;
            }
            if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) goto LAB_0801329e;
LAB_080132a6:
            if (*(byte *)((int)piVar5 + 0xb) != bVar1) {
              FUN_08014214();
            }
          }
          else if (*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) {
            bVar6 = false;
            if (*(char *)((int)piVar5 + 10) != '\0') goto LAB_080132de;
            goto LAB_080132a6;
          }
          if (bVar6 != 0) {
            FUN_080205fa((short)piVar5[1],0x200007e4);
            FUN_080130d6(*piVar5);
          }
        }
        else if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          bVar6 = false;
LAB_0801329e:
          *(byte *)((int)piVar5 + 0xb) = *(byte *)((int)piVar5 + 0xb) & 0xfe;
          goto LAB_080132a6;
        }
      }
      piVar5 = piVar5 + 4;
    } while (piVar5 != (int *)0x200007e4);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
