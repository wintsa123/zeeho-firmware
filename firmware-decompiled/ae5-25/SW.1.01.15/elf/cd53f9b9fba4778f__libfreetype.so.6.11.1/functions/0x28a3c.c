// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、ft_mem_realloc，使用字符串 "StandardEncoding"，并访问全局量 LAB_00028bda，根据条件分支处理。
// 名称：FUN_00028a3c
// 地址：0x28a3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00028a3c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_44;
  int local_2c [2];

  pbVar10 = (byte *)param_2[2];
  puVar9 = *(undefined4 **)(param_1 + 0x1e8);
  (*(code *)param_2[7])(param_2);
  pbVar7 = (byte *)*param_2;
  if (pbVar7 < pbVar10) {
    uVar5 = (uint)*pbVar7;
    bVar14 = 0x5a < uVar5;
    if (uVar5 != 0x5b) {
      bVar14 = 8 < uVar5 - 0x30;
    }
    if (bVar14 && (uVar5 != 0x5b && uVar5 - 0x30 != 9)) {
      if ((pbVar7 + 0x11 < pbVar10) &&
         (iVar2 = strncmp((char *)pbVar7,"StandardEncoding",0x10), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x170) = 2;
      }
      else if ((pbVar7 + 0xf < pbVar10) &&
              (iVar2 = strncmp((char *)pbVar7,"ExpertEncoding",0xe), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x170) = 4;
      }
      else {
        if ((pbVar10 <= pbVar7 + 0x12) ||
           (iVar2 = strncmp((char *)pbVar7,"ISOLatin1Encoding",0x11), iVar2 != 0)) {
          param_2[3] = 0xa2;
          return;
        }
        *(undefined4 *)(param_1 + 0x170) = 3;
      }
    }
    else {
      bVar14 = uVar5 == 0x5b;
      uVar11 = param_2[4];
      if (bVar14) {
        iVar2 = 0x100;
        *param_2 = pbVar7 + 1;
      }
      else {
        iVar2 = (*(code *)param_2[9])(param_2);
      }
      (*(code *)param_2[7])(param_2);
      if ((byte *)*param_2 < pbVar10) {
        *(int *)(param_1 + 0x174) = iVar2;
        param_2[0x18] = iVar2;
        uVar3 = ft_mem_realloc(uVar11,2,0,iVar2,0,local_2c);
        *(undefined4 *)(param_1 + 0x180) = uVar3;
        if (local_2c[0] == 0) {
          uVar3 = ft_mem_realloc(uVar11,4,0,iVar2,0,local_2c);
          *(undefined4 *)(param_1 + 0x184) = uVar3;
          if (local_2c[0] == 0) {
            puVar4 = param_2 + 0x19;
            local_2c[0] = (**(code **)*puVar9)(puVar4,iVar2,uVar11);
            if (local_2c[0] == 0) {
              local_2c[0] = 0;
              if (0 < iVar2) {
                iVar13 = 0;
                do {
                  iVar12 = iVar13 + 1;
                  (*(code *)param_2[0x24])(puVar4,iVar13,".notdef",8);
                  iVar13 = iVar12;
                } while (iVar2 != iVar12);
              }
              (*(code *)param_2[7])(param_2);
              if ((byte *)*param_2 < pbVar10) {
                iVar13 = 0;
                pbVar8 = (byte *)*param_2;
                do {
                  uVar5 = (uint)*pbVar8;
                  if (uVar5 == 100) {
                    pbVar7 = pbVar8 + 3;
                    if (((pbVar7 < pbVar10) && (pbVar8[1] == 0x65)) && (pbVar8[2] == 0x66)) {
                      bVar1 = pbVar8[3];
                      if ((byte)(bVar1 - 9) < 0x1d) {
                        uVar6 = 0x1000001bU >> (uint)(byte)(bVar1 - 9) & 1;
                        if ((bVar1 & 0xdf) == 0) {
                          uVar6 = 1;
                        }
                        uVar5 = 0;
                        if (uVar6 != 0) break;
                      }
                      else {
                        if ((bVar1 & 0xdf) == 0) break;
                        if ((byte)(bVar1 - 0x28) < 0x17) {
                          uVar5 = 0x500083U >> (uint)(byte)(bVar1 - 0x28) & 1;
                        }
                        else {
                          uVar5 = 0;
                        }
                      }
                      if (((bVar1 & 0xdf) + 0xa5 & 0xfd) == 0) {
                        uVar5 = 1;
                      }
                      if (uVar5 != 0) break;
                    }
LAB_00028bda:
                    if (bVar14) {
LAB_00028c72:
                      if ((pbVar10 <= pbVar8 + 2) || (iVar2 <= iVar13 || *pbVar8 != 0x2f)) {
                        param_2[3] = 2;
                        return;
                      }
                      local_44 = iVar13;
                      goto LAB_00028c9a;
                    }
                    (*(code *)param_2[8])(param_2);
                    if (param_2[3] != 0) {
                      return;
                    }
                  }
                  else {
                    if (uVar5 == 0x5d) {
                      pbVar7 = pbVar8 + 1;
                      break;
                    }
                    if (9 < uVar5 - 0x30) goto LAB_00028bda;
                    if (bVar14) goto LAB_00028c72;
                    local_44 = (*(code *)param_2[9])(param_2);
                    (*(code *)param_2[7])(param_2);
                    pbVar8 = (byte *)*param_2;
                    if ((pbVar10 <= pbVar8 + 2) || (iVar2 <= iVar13 || *pbVar8 != 0x2f))
                    goto LAB_00028bbc;
LAB_00028c9a:
                    pbVar8 = pbVar8 + 1;
                    *param_2 = pbVar8;
                    (*(code *)param_2[8])(param_2);
                    pbVar7 = (byte *)*param_2;
                    if (pbVar10 <= pbVar7) {
                      return;
                    }
                    if (param_2[3] != 0) {
                      return;
                    }
                    iVar12 = (*(code *)param_2[0x24])
                                       (puVar4,local_44,pbVar8,pbVar7 + (1 - (int)pbVar8));
                    param_2[3] = iVar12;
                    if (iVar12 != 0) {
                      return;
                    }
                    iVar13 = iVar13 + 1;
                    pbVar7[*(int *)(param_2[0x1f] + local_44 * 4) - (int)pbVar8] = 0;
                  }
LAB_00028bbc:
                  (*(code *)param_2[7])(param_2);
                  pbVar7 = pbVar8;
                  pbVar8 = (byte *)*param_2;
                } while ((byte *)*param_2 < pbVar10);
              }
              *(undefined4 *)(param_1 + 0x170) = 1;
              *param_2 = pbVar7;
              return;
            }
          }
        }
        param_2[3] = local_2c[0];
        return;
      }
    }
  }
  else {
    param_2[3] = 3;
  }
  return;
}
