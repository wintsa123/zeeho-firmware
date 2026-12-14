// 功能：实现 xmlNewTextReader：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext、memset、xmlBufferCreateSize、xmlSAXVersion，使用字符串 "xmlNewTextReader : malloc failed "，并访问全局量 LAB_0008eb30_1，根据条件分支处理。
// 名称：xmlNewTextReader
// 地址：0x8f9e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlNewTextReader(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0xc0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar7)(*puVar1,"xmlNewTextReader : malloc failed\n");
      return (undefined4 *)0x0;
    }
    memset(puVar1,0,0xc0);
    puVar1[1] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x18] = 0;
    puVar1[7] = param_1;
    iVar2 = xmlBufferCreateSize(100);
    puVar1[0x15] = iVar2;
    if (iVar2 == 0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
    }
    else {
      iVar2 = (*xmlMalloc)(0x80);
      puVar1[6] = iVar2;
      if (iVar2 != 0) {
        xmlSAXVersion(iVar2,2);
        iVar5 = puVar1[6];
        iVar2 = *(int *)(iVar5 + 0x6c);
        puVar1[8] = *(undefined4 *)(iVar5 + 0x38);
        *(undefined4 *)(iVar5 + 0x38) = 0x8eaff;
        puVar1[9] = *(undefined4 *)(iVar5 + 0x3c);
        *(undefined1 **)(iVar5 + 0x3c) = &LAB_0008eb30_1;
        if (iVar2 == -0x21124151) {
          puVar1[10] = *(undefined4 *)(iVar5 + 0x74);
          *(undefined4 *)(iVar5 + 0x74) = 0x8eb3f;
          puVar1[0xb] = *(undefined4 *)(iVar5 + 0x78);
          *(undefined4 *)(iVar5 + 0x78) = 0x8eb89;
        }
        else {
          puVar1[10] = 0;
          puVar1[0xb] = 0;
        }
        puVar1[0xc] = *(undefined4 *)(iVar5 + 0x44);
        *(undefined1 **)(iVar5 + 0x44) = &LAB_0008eba2_1;
        *(undefined1 **)(iVar5 + 0x48) = &LAB_0008eba2_1;
        puVar1[0xd] = *(undefined4 *)(iVar5 + 100);
        *(undefined1 **)(iVar5 + 100) = &LAB_0008ebb0_1;
        *puVar1 = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        if (*(uint *)(*(int *)(puVar1[7] + 0x10) + 4) < 4) {
          xmlParserInputBufferRead(param_1,4);
        }
        if ((uint)(*(undefined4 **)(puVar1[7] + 0x10))[1] < 4) {
          uVar3 = xmlCreatePushParserCtxt(puVar1[6],0,0,0,param_2);
          uVar6 = 0;
          puVar1[0xe] = 0;
          puVar1[5] = uVar3;
        }
        else {
          uVar3 = xmlCreatePushParserCtxt(puVar1[6],0,**(undefined4 **)(puVar1[7] + 0x10),4,param_2)
          ;
          puVar1[0xe] = 0;
          uVar6 = 4;
          puVar1[5] = uVar3;
        }
        iVar2 = puVar1[5];
        puVar1[0xf] = uVar6;
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)__xmlGenericError();
          pcVar7 = (code *)*puVar4;
          puVar4 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar7)(*puVar4,"xmlNewTextReader : malloc failed\n");
          xmlBufferFree(puVar1[0x15]);
          (*xmlFree)(puVar1[6]);
          (*xmlFree)(puVar1);
          return (undefined4 *)0x0;
        }
        *(undefined4 **)(iVar2 + 0x110) = puVar1;
        *(undefined4 *)(iVar2 + 0x1b4) = 5;
        *(undefined4 *)(iVar2 + 0x118) = 1;
        *(undefined4 *)(iVar2 + 0x16c) = 1;
        puVar1[3] = 2;
        *(undefined4 *)(iVar2 + 0x134) = 1;
        puVar1[0x16] = *(undefined4 *)(iVar2 + 0x128);
        puVar1[0x26] = 0;
        puVar1[0x2b] = 0;
        puVar1[0x2c] = 0;
        return puVar1;
      }
      xmlBufferFree(puVar1[0x15]);
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
    }
    (*pcVar7)(*puVar1,"xmlNewTextReader : malloc failed\n");
  }
  return (undefined4 *)0x0;
}
