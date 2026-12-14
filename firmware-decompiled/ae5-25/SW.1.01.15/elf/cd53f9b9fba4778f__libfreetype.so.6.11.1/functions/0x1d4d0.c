// 功能：实现 FT_Done_Library：处理相关业务逻辑；调用 strcmp、FT_Done_Face、FT_Remove_Module、ft_mem_free，使用字符串 "type42"，并访问全局量 LAB_0001d588，根据条件分支处理。
// 名称：FT_Done_Library
// 地址：0x1d4d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Done_Library(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *__s2;
  char **ppcVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *local_30;
  undefined4 local_2c;
  char *pcStack_28;

  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  iVar2 = param_1[0x2f];
  param_1[0x2f] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    uVar8 = param_1[4];
    ppcVar6 = &local_30;
    uVar1 = *param_1;
    local_30 = "type42";
    local_2c = 0;
    uVar9 = uVar8;
    do {
      if (uVar9 == 0) {
        ppcVar6 = ppcVar6 + 1;
        if (ppcVar6 == &pcStack_28) goto LAB_0001d588;
      }
      else {
        __s2 = *ppcVar6;
        puVar5 = param_1 + 4;
        uVar4 = 0;
        uVar8 = uVar9;
        do {
          while( true ) {
            puVar5 = puVar5 + 1;
            puVar3 = (undefined4 *)*puVar5;
            piVar7 = (int *)*puVar3;
            if ((((__s2 != (char *)0x0) && (iVar2 = strcmp((char *)piVar7[2],__s2), iVar2 != 0)) ||
                (-1 < *piVar7 << 0x1f)) || (iVar2 = puVar3[4], iVar2 == 0)) break;
            do {
              FT_Done_Face(*(undefined4 *)(iVar2 + 8));
              iVar2 = puVar3[4];
            } while (iVar2 != 0);
            uVar8 = param_1[4];
            uVar4 = uVar4 + 1;
            uVar9 = uVar8;
            if (uVar8 <= uVar4) goto LAB_0001d566;
          }
          uVar4 = uVar4 + 1;
          uVar9 = uVar8;
        } while (uVar4 < uVar8);
      }
LAB_0001d566:
      ppcVar6 = ppcVar6 + 1;
    } while (ppcVar6 != &pcStack_28);
    while (uVar9 != 0) {
      FT_Remove_Module(param_1,param_1[uVar8 + 4]);
      uVar8 = param_1[4];
      uVar9 = uVar8;
    }
LAB_0001d588:
    ft_mem_free(uVar1,param_1[0x29]);
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    ft_mem_free(uVar1,param_1);
  }
  return 0;
}
