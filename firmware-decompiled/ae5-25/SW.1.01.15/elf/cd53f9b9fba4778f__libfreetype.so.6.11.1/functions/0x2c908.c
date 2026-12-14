// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c8e4、FUN_0002c834，操作全局量 UNK_00073afc、LAB_0002c9e2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0002c908
// 地址：0x2c908
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c908(int param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;

  puVar10 = (undefined4 *)(param_1 + 0x10);
  *(byte **)(param_1 + 4) = param_2;
  *(byte **)(param_1 + 8) = param_3;
  *(byte **)(param_1 + 0xc) = param_2;
  *(undefined4 **)(param_1 + 0x194) = puVar10;
  if (param_3 <= param_2) {
    return 0;
  }
  puVar2 = puVar10;
  do {
    uVar8 = (uint)*param_2;
    bVar13 = 0x1e < uVar8;
    if (uVar8 != 0x1f) {
      bVar13 = 0x19 < uVar8;
    }
    if (bVar13 && (uVar8 != 0x1f && uVar8 != 0x1a)) {
      if (0x17c < (int)puVar2 - (int)puVar10) {
        return 6;
      }
      *(undefined4 **)(param_1 + 0x194) = puVar2 + 1;
      *puVar2 = param_2;
      if (uVar8 == 0x1e) {
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return 0;
        }
        while( true ) {
          pbVar6 = param_2 + 1;
          if ((*param_2 >> 4 == 0xf) || ((*param_2 & 0xf) == 0xf)) break;
          param_2 = pbVar6;
          if (param_3 == pbVar6) {
            return 0;
          }
        }
      }
      else if (uVar8 == 0x1c) {
        param_2 = param_2 + 2;
      }
      else if (uVar8 == 0x1d) {
        param_2 = param_2 + 4;
      }
      else if (0xf6 < uVar8) {
        param_2 = param_2 + 1;
      }
    }
    else {
      *puVar2 = param_2;
      pbVar6 = param_2;
      if (uVar8 == 0xc) {
        pbVar6 = param_2 + 1;
        if (param_3 <= pbVar6) {
          return 6;
        }
        uVar8 = param_2[1] | 0x100;
      }
      iVar5 = 4;
      uVar4 = 0x1000;
      piVar7 = (int *)&UNK_00073afc;
      while (uVar4 != (uVar8 | *(uint *)(param_1 + 0x198))) {
        iVar5 = piVar7[7];
        if (iVar5 == 0) goto LAB_0002c9e2;
        uVar4 = piVar7[8];
        piVar7 = piVar7 + 7;
      }
      iVar11 = *(int *)(param_1 + 0x19c);
      iVar9 = piVar7[2];
      uVar8 = (int)puVar2 - (int)puVar10 >> 2;
      piVar12 = (int *)(iVar11 + iVar9);
      if (iVar5 == 6) {
        if ((uint)piVar7[5] <= uVar8) {
          uVar8 = piVar7[5];
        }
        *(char *)(iVar11 + piVar7[6]) = (char)uVar8;
        if (uVar8 != 0) {
          iVar5 = 0;
          puVar2 = puVar10;
          do {
            iVar9 = FUN_0002c8e4(puVar2);
            uVar4 = (uint)*(byte *)(piVar7 + 3);
            puVar2 = puVar2 + 1;
            iVar5 = iVar5 + iVar9;
            if (uVar4 == 2) {
              *(short *)piVar12 = (short)iVar5;
            }
            else if (uVar4 == 4) {
              *piVar12 = iVar5;
              uVar4 = (uint)*(byte *)(piVar7 + 3);
            }
            else if (uVar4 == 1) {
              *(char *)piVar12 = (char)iVar5;
              uVar4 = (uint)*(byte *)(piVar7 + 3);
            }
            else {
              *piVar12 = iVar5;
            }
            uVar8 = uVar8 - 1;
            piVar12 = (int *)((int)piVar12 + uVar4);
          } while (uVar8 != 0);
        }
      }
      else {
        if (uVar8 == 0) {
          return 6;
        }
        switch(iVar5) {
        case 1:
        case 4:
        case 5:
          uVar3 = FUN_0002c8e4(puVar10);
          break;
        case 2:
          uVar3 = FUN_0002c834(puVar10,0);
          break;
        case 3:
          uVar3 = FUN_0002c834(puVar10,3);
          break;
        default:
          iVar5 = (*(code *)piVar7[4])(param_1);
          if (iVar5 != 0) {
            return iVar5;
          }
          goto LAB_0002c9e2;
        }
        cVar1 = (char)piVar7[3];
        if (cVar1 == '\x02') {
          *(short *)(iVar11 + iVar9) = (short)uVar3;
        }
        else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
          *(undefined4 *)(iVar11 + iVar9) = uVar3;
        }
        else {
          *(char *)(iVar11 + iVar9) = (char)uVar3;
        }
      }
LAB_0002c9e2:
      *(undefined4 **)(param_1 + 0x194) = puVar10;
      param_2 = pbVar6;
    }
    param_2 = param_2 + 1;
    if (param_3 <= param_2) {
      return 0;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x194);
  } while( true );
}
