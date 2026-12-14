// 功能：实现 xmlInitParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_00030eb0、xmlDefaultSAXHandlerInit、xmlDictCreate、xmlSAXVersion、xmlErrMemory，使用字符串 "Got NULL parser context "，并访问全局量 LAB_00032136，根据条件分支处理。
// 名称：xmlInitParserCtxt
// 地址：0x32108
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlInitParserCtxt(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 *puVar4;

  if (param_1 == (int *)0x0) {
    FUN_00030eb0(0,"Got NULL parser context\n",0,param_4,param_4);
    return 0xffffffff;
  }
  xmlDefaultSAXHandlerInit();
  if (param_1[0x4a] == 0) {
    iVar1 = xmlDictCreate();
    param_1[0x4a] = iVar1;
    if (iVar1 == 0) goto LAB_00032136;
  }
  if (*param_1 == 0) {
    iVar1 = (*xmlMalloc)(0x80);
    *param_1 = iVar1;
  }
  if (*param_1 != 0) {
    xmlSAXVersion(*param_1,2);
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    if (param_1[0xc] == 0) {
      iVar1 = (*xmlMalloc)(0x14);
      param_1[0xb] = 5;
      param_1[0xc] = iVar1;
      if (iVar1 == 0) {
        xmlErrMemory(0,"cannot initialize parser context\n");
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[9] = 0;
        return 0xffffffff;
      }
    }
    while (iVar1 = inputPop(param_1), iVar1 != 0) {
      xmlFreeInputStream();
    }
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = -1;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[8] = 0;
    param_1[0x18] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    if (param_1[0x10] == 0) {
      iVar1 = (*xmlMalloc)(0x28);
      param_1[0xf] = 10;
      param_1[0x10] = iVar1;
      if (iVar1 == 0) {
        xmlErrMemory(0,"cannot initialize parser context\n");
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0xd] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[9] = 0;
        return 0xffffffff;
      }
    }
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    if (param_1[0x31] == 0) {
      iVar1 = (*xmlMalloc)(0x28);
      param_1[0x30] = 10;
      param_1[0x31] = iVar1;
      if (iVar1 == 0) {
        xmlErrMemory(0,"cannot initialize parser context\n");
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0xd] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[9] = 0;
        param_1[0x2f] = 0;
        param_1[0x30] = 0;
        param_1[0x2e] = 0;
        return 0xffffffff;
      }
    }
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    if (param_1[0x3d] == 0) {
      iVar1 = (*xmlMalloc)(0x28);
      param_1[0x3c] = 10;
      param_1[0x3d] = iVar1;
    }
    puVar4 = (undefined4 *)param_1[0x3d];
    if (puVar4 == (undefined4 *)0x0) {
      xmlErrMemory(0,"cannot initialize parser context\n");
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xd] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[9] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x2e] = 0;
      param_1[0x3b] = 0;
      param_1[0x3c] = 0;
      param_1[0x3a] = 0;
      return 0xffffffff;
    }
    param_1[0x3b] = 1;
    param_1[0x3c] = 10;
    *puVar4 = 0xffffffff;
    param_1[0x59] = 1;
    param_1[2] = 0;
    param_1[3] = 1;
    param_1[0x19] = 1;
    param_1[0x3a] = (int)puVar4;
    param_1[1] = (int)param_1;
    piVar2 = (int *)__xmlLoadExtDtdDefaultValue();
    param_1[0x45] = *piVar2;
    piVar2 = (int *)__xmlDoValidityCheckingDefaultValue();
    param_1[0x1a] = *piVar2;
    piVar2 = (int *)__xmlPedanticParserDefaultValue();
    param_1[0x43] = *piVar2;
    piVar2 = (int *)__xmlLineNumbersDefaultValue();
    param_1[0x46] = *piVar2;
    piVar2 = (int *)__xmlKeepBlanksDefaultValue();
    iVar1 = *piVar2;
    param_1[0x34] = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(*param_1 + 0x48) = 0x9aecb;
    }
    param_1[0x1b] = (int)param_1;
    param_1[0x22] = -0x5432edcc;
    iVar1 = 0x307b1;
    param_1[0x1d] = 0x307b1;
    param_1[0x1c] = 0x30685;
    if (param_1[0x1a] != 0) {
      piVar2 = (int *)__xmlGetWarningsDefaultValue();
      iVar3 = *piVar2;
      param_1[0x20] = 0;
      if (iVar3 == 0) {
        iVar1 = 0;
      }
      param_1[0x1d] = iVar1;
    }
    piVar2 = (int *)__xmlSubstituteEntitiesDefaultValue();
    iVar1 = *piVar2;
    param_1[0x11] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[4] = iVar1;
    param_1[0x36] = 0;
    param_1[0x15] = 0;
    param_1[0x3e] = 0;
    param_1[0x40] = 1;
    param_1[0x47] = 0;
    param_1[0x6e] = 0;
    xmlInitNodeInfoSeq(param_1 + 0x12);
    return extraout_r2;
  }
LAB_00032136:
  xmlErrMemory(0,"cannot initialize parser context\n");
  return 0xffffffff;
}
