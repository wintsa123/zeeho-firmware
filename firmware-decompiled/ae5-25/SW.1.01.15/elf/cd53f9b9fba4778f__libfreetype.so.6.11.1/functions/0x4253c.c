// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memset、FT_Select_Charmap、FT_Get_Char_Index、FT_Get_Next_Char，操作全局量 LAB_00042568、DAT_000527bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004253c
// 地址：0x4253c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004253c(int param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  size_t __n;
  byte *pbVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int *__s;
  undefined1 *puVar12;
  int *piVar13;
  char cVar14;
  int local_30;
  uint local_2c [2];

  piVar2 = (int *)ft_mem_alloc(*(undefined4 *)(param_1 + 100),*(int *)(param_1 + 0x10) + 0x30,
                               &local_30);
  if (local_30 != 0) goto LAB_00042568;
  __n = *(size_t *)(param_1 + 0x10);
  __s = piVar2 + 0xc;
  uVar8 = *(undefined4 *)(param_1 + 0x5c);
  *piVar2 = param_1;
  piVar2[0xb] = param_3;
  piVar2[1] = __n;
  piVar2[2] = (int)__s;
  memset(__s,0x7f,__n);
  iVar3 = FT_Select_Charmap(param_1,0x756e6963);
  if (iVar3 == 0) {
    puVar10 = &DAT_000527bc;
    puVar12 = af_deva_script_class;
    cVar14 = '\0';
    piVar13 = (int *)(af_script_classes + 8);
    do {
      if ((puVar10 != (uint *)0x0) && (uVar5 = *puVar10, uVar5 != 0)) {
        do {
          local_2c[0] = FT_Get_Char_Index(param_1,uVar5);
          if ((local_2c[0] != 0) &&
             ((local_2c[0] < (uint)piVar2[1] && (*(char *)((int)__s + local_2c[0]) == '\x7f')))) {
            *(char *)((int)__s + local_2c[0]) = cVar14;
          }
          while (uVar5 = FT_Get_Next_Char(param_1,uVar5,local_2c), local_2c[0] != 0) {
            while( true ) {
              if (puVar10[1] < uVar5) goto LAB_00042630;
              if ((uint)piVar2[1] <= local_2c[0]) break;
              if (*(char *)((int)__s + local_2c[0]) == '\x7f') {
                *(char *)((int)__s + local_2c[0]) = cVar14;
              }
              uVar5 = FT_Get_Next_Char(param_1,uVar5,local_2c);
              if (local_2c[0] == 0) goto LAB_00042630;
            }
          }
LAB_00042630:
          puVar10 = puVar10 + 2;
          uVar5 = *puVar10;
        } while (uVar5 != 0);
      }
      cVar14 = cVar14 + '\x01';
      if (puVar12 == (undefined1 *)0x0) goto LAB_00042648;
      puVar10 = *(uint **)(puVar12 + 0xc);
      puVar12 = (undefined1 *)*piVar13;
      piVar13 = piVar13 + 1;
    } while( true );
  }
  goto LAB_00042670;
LAB_00042648:
  iVar3 = 0x30;
  do {
    iVar11 = iVar3 + 1;
    uVar5 = FT_Get_Char_Index(param_1,iVar3);
    if (uVar5 != 0) {
      uVar9 = piVar2[1];
      bVar7 = (byte)uVar9;
      if (uVar5 < uVar9) {
        bVar7 = *(byte *)((int)__s + uVar5) | 0x80;
      }
      if (uVar5 < uVar9) {
        *(byte *)((int)__s + uVar5) = bVar7;
      }
    }
    iVar3 = iVar11;
  } while (iVar11 != 0x3a);
LAB_00042670:
  if ((*(int *)(piVar2[0xb] + 0xc) != 0x7f) && (iVar3 = piVar2[1], 0 < iVar3)) {
    pbVar4 = (byte *)((int)piVar2 + 0x2f);
    do {
      pbVar1 = pbVar4 + 1;
      pbVar6 = pbVar4 + (-0x2e - (int)piVar2);
      if ((*pbVar1 & 0x7f) == 0x7f) {
        bVar7 = *pbVar1 & 0x80;
        *pbVar1 = bVar7;
        *pbVar1 = bVar7 | (byte)*(undefined4 *)(piVar2[0xb] + 0xc);
        iVar3 = piVar2[1];
      }
      pbVar4 = pbVar1;
    } while ((int)pbVar6 < iVar3);
  }
  FT_Set_Charmap(param_1,uVar8);
  piVar2[3] = 0;
LAB_00042568:
  *param_2 = piVar2;
  return local_30;
}
