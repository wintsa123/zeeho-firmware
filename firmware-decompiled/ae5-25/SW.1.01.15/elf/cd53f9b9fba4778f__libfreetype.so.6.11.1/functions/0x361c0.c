// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、ft_mem_realloc、FUN_00035eb4，使用字符串 "StandardEncoding"，并访问全局量 LAB_0003626a，根据条件分支处理。
// 名称：FUN_000361c0
// 地址：0x361c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000361c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *__s1;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int local_2c [2];

  pbVar7 = (byte *)param_2[2];
  puVar5 = *(undefined4 **)(param_1 + 0x1e8);
  (*(code *)param_2[7])(param_2);
  __s1 = (byte *)*param_2;
  if (pbVar7 <= __s1) {
LAB_0003626a:
    param_2[3] = 3;
    return;
  }
  uVar3 = (uint)*__s1;
  bVar12 = 0x5a < uVar3;
  if (uVar3 != 0x5b) {
    bVar12 = 8 < uVar3 - 0x30;
  }
  if (bVar12 && (uVar3 != 0x5b && uVar3 - 0x30 != 9)) {
    if ((__s1 + 0x11 < pbVar7) &&
       (iVar8 = strncmp((char *)__s1,"StandardEncoding",0x10), iVar8 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 2;
    }
    else if ((__s1 + 0xf < pbVar7) &&
            (iVar8 = strncmp((char *)__s1,"ExpertEncoding",0xe), iVar8 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 4;
    }
    else {
      if ((pbVar7 <= __s1 + 0x12) ||
         (iVar8 = strncmp((char *)__s1,"ISOLatin1Encoding",0x11), iVar8 != 0)) goto LAB_0003626a;
      *(undefined4 *)(param_1 + 0x170) = 3;
    }
  }
  else {
    bVar12 = uVar3 == 0x5b;
    iVar8 = param_2[4];
    if (bVar12) {
      uVar3 = 0x100;
      *param_2 = (int)(__s1 + 1);
    }
    else {
      uVar3 = (*(code *)param_2[9])(param_2);
    }
    (*(code *)param_2[7])(param_2);
    if ((byte *)*param_2 < pbVar7) {
      *(uint *)(param_1 + 0x174) = uVar3;
      param_2[0x16] = uVar3;
      uVar1 = ft_mem_realloc(iVar8,2,0,uVar3,0,local_2c);
      *(undefined4 *)(param_1 + 0x180) = uVar1;
      if (local_2c[0] == 0) {
        uVar1 = ft_mem_realloc(iVar8,4,0,uVar3,0,local_2c);
        *(undefined4 *)(param_1 + 0x184) = uVar1;
        if (local_2c[0] == 0) {
          piVar2 = param_2 + 0x17;
          local_2c[0] = (**(code **)*puVar5)(piVar2,uVar3,iVar8);
          if (local_2c[0] == 0) {
            local_2c[0] = 0;
            if (uVar3 != 0) {
              uVar10 = 0;
              do {
                uVar9 = uVar10 + 1;
                (*(code *)param_2[0x22])(piVar2,uVar10,".notdef",8);
                uVar10 = uVar9;
              } while (uVar3 != uVar9);
            }
            (*(code *)param_2[7])(param_2);
            pbVar6 = (byte *)*param_2;
            if (pbVar6 < pbVar7) {
              uVar10 = 0;
              do {
                uVar9 = (uint)*pbVar6;
                if (uVar9 == 100) {
                  __s1 = pbVar6 + 3;
                  if ((((__s1 < pbVar7) && (pbVar6[1] == 0x65)) && (pbVar6[2] == 0x66)) &&
                     (iVar8 = FUN_00035eb4(pbVar6[3]), iVar8 != 0)) break;
LAB_0003635a:
                  if (bVar12) {
LAB_000363aa:
                    uVar9 = uVar10;
                    __s1 = pbVar6;
                    if (*pbVar6 == 0x2f) goto LAB_000363b4;
                  }
                  else {
                    (*(code *)param_2[8])(param_2);
                    if (param_2[3] != 0) {
                      return;
                    }
                    __s1 = pbVar6;
                  }
                }
                else {
                  if (uVar9 == 0x5d) {
                    __s1 = pbVar6 + 1;
                    break;
                  }
                  if (9 < uVar9 - 0x30) goto LAB_0003635a;
                  if (bVar12) goto LAB_000363aa;
                  uVar9 = (*(code *)param_2[9])(param_2);
                  (*(code *)param_2[7])(param_2);
                  pbVar6 = (byte *)*param_2;
                  __s1 = pbVar6;
                  if (*pbVar6 != 0x2f) goto LAB_0003633a;
LAB_000363b4:
                  bVar13 = pbVar6 + 2 <= pbVar7;
                  bVar11 = pbVar7 == pbVar6 + 2;
                  if (bVar13 && !bVar11) {
                    bVar13 = uVar10 <= uVar3;
                    bVar11 = uVar3 == uVar10;
                  }
                  __s1 = pbVar6;
                  if (bVar13 && !bVar11) {
                    __s1 = pbVar6 + 1;
                    *param_2 = (int)__s1;
                    (*(code *)param_2[8])(param_2);
                    if (param_2[3] != 0) {
                      return;
                    }
                    iVar4 = *param_2;
                    iVar8 = (*(code *)param_2[0x22])(piVar2,uVar9,__s1,(iVar4 - (int)__s1) + 1);
                    param_2[3] = iVar8;
                    if (iVar8 != 0) {
                      return;
                    }
                    uVar10 = uVar10 + 1;
                    *(undefined1 *)(*(int *)(param_2[0x1d] + uVar9 * 4) + (iVar4 - (int)__s1)) = 0;
                  }
                }
LAB_0003633a:
                (*(code *)param_2[7])(param_2);
                pbVar6 = (byte *)*param_2;
              } while (pbVar6 < pbVar7);
            }
            *(undefined4 *)(param_1 + 0x170) = 1;
            *param_2 = (int)__s1;
            return;
          }
        }
      }
      param_2[3] = local_2c[0];
      return;
    }
  }
  return;
}
