// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41debaa4、calloc、FUN_41ded50c、FUN_41debefc、FUN_41dec9f4，操作全局量 LAB_41ded926、LAB_41ded8f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded820
// 地址：0x41ded820
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41ded820(undefined4 *param_1,int *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;

  uVar9 = *(uint *)(param_3 + 4);
  if (uVar9 == 0) {
    *param_1 = 0;
  }
  else {
    if (0 < (int)uVar9) {
      piVar3 = *(int **)(param_3 + 8) + uVar9;
      piVar4 = *(int **)(param_3 + 8);
      do {
        piVar5 = piVar4 + 1;
        uVar9 = uVar9 + *piVar4;
        piVar4 = piVar5;
      } while (piVar3 != piVar5);
    }
    iVar6 = (param_2[0x11] & uVar9) * 0xc;
    iVar11 = *(int *)(param_2[8] + iVar6);
    if (0 < iVar11) {
      iVar8 = 0;
      puVar10 = (undefined4 *)(*(int *)(param_2[8] + iVar6 + 8) + -4);
      do {
        puVar10 = puVar10 + 1;
        puVar7 = (uint *)*puVar10;
        iVar8 = iVar8 + 1;
        if ((*puVar7 == uVar9) && (iVar6 = FUN_41debaa4(puVar7 + 1,param_3), iVar6 != 0)) {
          return puVar7;
        }
      } while (iVar8 != iVar11);
    }
    puVar7 = calloc(0x38,1);
    if (puVar7 != (uint *)0x0) {
      iVar6 = FUN_41ded50c(puVar7 + 1,param_3);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_3 + 4);
        puVar7[10] = (uint)(puVar7 + 1);
        if (0 < iVar6) {
          iVar11 = *param_2;
          piVar3 = *(int **)(param_3 + 8) + iVar6;
          piVar4 = *(int **)(param_3 + 8);
          do {
            while( true ) {
              piVar5 = piVar4 + 1;
              iVar6 = iVar11 + *piVar4 * 8;
              cVar1 = *(char *)(iVar6 + 4);
              piVar4 = piVar5;
              if (cVar1 == '\x01') break;
              bVar2 = (byte)puVar7[0xd] & 0xdf |
                      (byte)((((byte)puVar7[0xd] & 0x3f) >> 5 | (*(byte *)(iVar6 + 6) & 0x1f) >> 4)
                            << 5);
              *(byte *)(puVar7 + 0xd) = bVar2;
              if (cVar1 == '\x02') {
                *(byte *)(puVar7 + 0xd) = bVar2 | 0x10;
              }
              else if (cVar1 == '\x04') {
                *(byte *)(puVar7 + 0xd) = (byte)puVar7[0xd] | 0x40;
              }
              else if ((cVar1 == '\f') || ((*(uint *)(iVar6 + 4) & 0x3ff00) != 0))
              goto LAB_41ded926;
LAB_41ded8f4:
              if (piVar3 == piVar5) goto LAB_41ded936;
            }
            if ((*(uint *)(iVar6 + 4) & 0x3ff00) == 0) goto LAB_41ded8f4;
            *(byte *)(puVar7 + 0xd) =
                 (byte)puVar7[0xd] & 0xdf |
                 (byte)((((byte)puVar7[0xd] & 0x3f) >> 5 | (*(byte *)(iVar6 + 6) & 0x1f) >> 4) << 5)
            ;
LAB_41ded926:
            *(byte *)(puVar7 + 0xd) = (byte)puVar7[0xd] | 0x80;
          } while (piVar3 != piVar5);
        }
LAB_41ded936:
        iVar6 = FUN_41debefc(param_2,puVar7,uVar9);
        if (iVar6 == 0) {
          return puVar7;
        }
        FUN_41dec9f4(puVar7);
      }
      else {
        free(puVar7);
      }
    }
    *param_1 = 0xc;
  }
  return (uint *)0x0;
}
