// 功能：实现 aacEncOpen：初始化、分配或创建对象并建立所需关联；调用 FUN_0002f090、FUN_000a8b30、aacEncGetLibInfo、FUN_000a8ab8、FUN_00091e9c，操作全局量 LAB_0002f9bc、LAB_0002f82a，根据条件分支处理，包含循环遍历。
// 名称：aacEncOpen
// 地址：0x2f7a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacEncOpen(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int local_8b4;
  undefined1 auStack_8b0 [12];
  int local_8a4;
  undefined1 auStack_28 [4];

  local_8b4 = 0;
  if (param_1 == (int *)0x0) {
    uVar7 = 0x20;
    goto LAB_0002f9bc;
  }
  local_8b4 = FUN_0002f090();
  if (local_8b4 != 0) {
    FUN_000a8b30(local_8b4,600);
    if (param_2 == 0) {
      puVar9 = auStack_8b0;
      puVar5 = puVar9;
      do {
        *(undefined4 *)(puVar5 + 0xc) = 0;
        puVar5 = puVar5 + 0x38;
      } while (puVar5 != auStack_28);
      aacEncGetLibInfo(puVar9);
      *(undefined4 *)(local_8b4 + 0x250) = 1;
      puVar5 = puVar9;
      do {
        if (*(int *)(puVar5 + 0xc) == 6) {
          if (*(int *)(puVar5 + 0x14) << 0x1e < 0) {
            uVar2 = 3;
            *(undefined4 *)(local_8b4 + 0x250) = 3;
            goto LAB_0002f82a;
          }
          break;
        }
        puVar5 = puVar5 + 0x38;
      } while (auStack_28 != puVar5);
      uVar2 = 1;
LAB_0002f82a:
      puVar5 = puVar9;
      while (*(int *)(puVar5 + 0xc) != 6) {
        puVar5 = puVar5 + 0x38;
        if (auStack_28 == puVar5) goto LAB_0002f858;
      }
      if (*(int *)(puVar5 + 0x14) << 0x1a < 0) {
        uVar2 = uVar2 | 4;
        *(uint *)(local_8b4 + 0x250) = uVar2;
      }
      while (local_8a4 != 4) {
        puVar9 = puVar9 + 0x38;
        if (auStack_28 == puVar9) goto LAB_0002f86c;
LAB_0002f858:
        local_8a4 = *(int *)(puVar9 + 0xc);
      }
      if (*(int *)(puVar9 + 0x14) << 0x13 < 0) {
        uVar2 = uVar2 | 0x10;
      }
LAB_0002f86c:
      *(uint *)(local_8b4 + 0x250) = uVar2 | 8;
      if (param_3 == 0) goto LAB_0002f87a;
LAB_0002f9de:
      uVar2 = *(uint *)(local_8b4 + 0x250);
      uVar6 = param_3 & 0xff;
      *(uint *)(local_8b4 + 0x244) = uVar6;
      if ((int)(uVar2 << 0x1e) < 0) {
        if ((param_3 & 0xff00) == 0) {
          uVar8 = uVar6;
        }
        else {
          uVar8 = param_3 >> 8;
        }
        *(uint *)(local_8b4 + 0x24c) = uVar8;
      }
      if ((8 < uVar6) || (iVar3 = *(int *)(local_8b4 + 0x24c), 8 < iVar3)) {
        uVar7 = 0x23;
        goto LAB_0002f9bc;
      }
    }
    else {
      *(int *)(local_8b4 + 0x250) = param_2;
      if (param_3 != 0) goto LAB_0002f9de;
LAB_0002f87a:
      uVar2 = *(uint *)(local_8b4 + 0x250);
      uVar6 = 8;
      iVar3 = 8;
      *(undefined4 *)(local_8b4 + 0x244) = 8;
      *(undefined4 *)(local_8b4 + 0x24c) = 8;
    }
    iVar1 = local_8b4;
    iVar4 = 0xe65;
    *(uint *)(local_8b4 + 0x240) = uVar6;
    if (7 < iVar3) {
      iVar3 = 8;
    }
    *(int *)(local_8b4 + 0x248) = iVar3;
    if ((uVar2 & 6) == 0) {
      iVar4 = 0x400;
    }
    *(uint *)(local_8b4 + 0x158) = iVar4 * uVar6;
    *(int *)(local_8b4 + 0x15c) = iVar4;
    iVar3 = FUN_000a8ab8(iVar4 * uVar6,2);
    *(int *)(iVar1 + 0x150) = iVar3;
    if (iVar3 != 0) {
      if ((int)(*(uint *)(local_8b4 + 0x250) << 0x1e) < 0) {
        iVar1 = FUN_00091e9c(local_8b4 + 0x138,*(undefined4 *)(local_8b4 + 0x248),
                             *(undefined4 *)(local_8b4 + 0x24c),
                             (*(uint *)(local_8b4 + 0x250) & 7) >> 2);
        iVar3 = local_8b4;
        if (iVar1 == 0) {
          iVar1 = FUN_000a8ab8(1,0x820);
          *(int *)(iVar3 + 0x13c) = iVar1;
          if (iVar1 != 0) goto LAB_0002f8cc;
        }
      }
      else {
LAB_0002f8cc:
        iVar1 = FUN_0002d2b4(local_8b4 + 0x134,*(undefined4 *)(local_8b4 + 0x240),
                             *(undefined4 *)(local_8b4 + 0x244),1);
        iVar3 = local_8b4;
        if (iVar1 == 0) {
          iVar1 = *(int *)(local_8b4 + 0x244) * 0x1800 >> 3;
          if (iVar1 < 1) {
            iVar1 = 1;
          }
          *(int *)(local_8b4 + 0x160) = 1 << (0x20U - LZCOUNT(iVar1) & 0xff);
          iVar1 = FUN_000a8ab8();
          *(int *)(iVar3 + 0x154) = iVar1;
          if (iVar1 != 0) {
            iVar3 = *(int *)(local_8b4 + 0x250);
            if (iVar3 << 0x1b < 0) {
              iVar3 = FUN_0003f8e4(local_8b4 + 0x140,*(undefined4 *)(local_8b4 + 0x244));
              if (iVar3 != 0) goto LAB_0002f9ba;
              iVar3 = *(int *)(local_8b4 + 0x250);
            }
            if (((-1 < iVar3 << 0x1c) || (iVar3 = FUN_00040960(local_8b4 + 0x148), iVar3 == 0)) &&
               (iVar3 = FUN_00060ed0(local_8b4 + 0x14c), iVar3 == 0)) {
              puVar9 = auStack_8b0;
              puVar5 = puVar9;
              do {
                *(undefined4 *)(puVar5 + 0xc) = 0;
                puVar5 = puVar5 + 0x38;
              } while (auStack_28 != puVar5);
              FUN_000615f4(puVar9);
              do {
                if (*(int *)(puVar9 + 0xc) == 8) {
                  uVar7 = *(undefined4 *)(puVar9 + 0x14);
                  goto LAB_0002f970;
                }
                puVar9 = puVar9 + 0x38;
              } while (auStack_28 != puVar9);
              uVar7 = 0;
LAB_0002f970:
              *(undefined4 *)(local_8b4 + 0x254) = uVar7;
              iVar3 = FUN_00061074(*(undefined4 *)(local_8b4 + 0x14c),&LAB_0002df10_1);
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_000610a4(*(undefined4 *)(local_8b4 + 0x14c),&LAB_0002df08_1),
                 iVar3 == 0)) {
                FUN_0002f0b8(local_8b4 + 0xd8);
                *(undefined4 *)(local_8b4 + 0x23c) = 0xffff;
                *(undefined1 *)(local_8b4 + 0x89) = *(undefined1 *)(local_8b4 + 0x38);
                *param_1 = local_8b4;
                return 0;
              }
              uVar7 = 0x43;
              goto LAB_0002f9bc;
            }
          }
        }
      }
    }
  }
LAB_0002f9ba:
  uVar7 = 0x21;
LAB_0002f9bc:
  aacEncClose(&local_8b4);
  return uVar7;
}
