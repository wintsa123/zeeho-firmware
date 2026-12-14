// 功能：实现 xmlAddEncodingAlias：设置、写入或发送数据；调用 __ctype_toupper_loc、strcmp，操作全局量 LAB_0002efe2、DAT_000d6de4，根据条件分支处理，包含循环遍历。
// 名称：xmlAddEncodingAlias
// 地址：0x2ef8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlAddEncodingAlias(int param_1,int param_2)

{
  __int32_t _Var1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  __int32_t **pp_Var6;
  __int32_t *p_Var7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  char acStack_8c [104];

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0002efe2:
    uVar13 = 0xffffffff;
  }
  else {
    pp_Var6 = __ctype_toupper_loc();
    iVar11 = 0;
    p_Var7 = *pp_Var6;
    pcVar10 = acStack_8c;
    do {
      _Var1 = p_Var7[*(byte *)(param_2 + iVar11)];
      *pcVar10 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar11 = iVar11 + 1;
      pcVar10 = pcVar10 + 1;
    } while (iVar11 != 99);
    acStack_8c[iVar11] = '\0';
    if (DAT_000d6de4 == (undefined4 *)0x0) {
      DAT_000d6dec = 0x14;
      DAT_000d6de8 = DAT_000d6de4;
      DAT_000d6de4 = (undefined4 *)(*xmlMalloc)(0xa0);
      if (DAT_000d6de4 == (undefined4 *)0x0) goto LAB_0002efe2;
    }
    else if (DAT_000d6dec <= (int)DAT_000d6de8) {
      iVar11 = DAT_000d6dec << 4;
      DAT_000d6dec = DAT_000d6dec << 1;
      DAT_000d6de4 = (undefined4 *)(*xmlRealloc)(DAT_000d6de4,iVar11);
    }
    puVar4 = DAT_000d6de8;
    puVar3 = DAT_000d6de4;
    puVar12 = DAT_000d6de4;
    for (iVar11 = 0; iVar11 < (int)puVar4; iVar11 = iVar11 + 1) {
      iVar9 = strcmp((char *)puVar12[1],acStack_8c);
      if (iVar9 == 0) {
        (*xmlFree)(*puVar12);
        puVar3 = DAT_000d6de4;
        uVar13 = (*xmlMemStrdup)(param_1);
        puVar3[iVar11 * 2] = uVar13;
        return 0;
      }
      puVar12 = puVar12 + 2;
    }
    uVar13 = (*xmlMemStrdup)(param_1);
    puVar5 = DAT_000d6de8;
    puVar12 = DAT_000d6de4;
    pcVar2 = xmlMemStrdup;
    puVar3[(int)puVar4 * 2] = uVar13;
    uVar8 = (*pcVar2)(acStack_8c);
    DAT_000d6de8 = (undefined4 *)((int)DAT_000d6de8 + 1);
    uVar13 = 0;
    puVar12[(int)puVar5 * 2 + 1] = uVar8;
  }
  return uVar13;
}
