// 功能：实现 xmlNewTextReader：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext、memset、xmlBufCreateSize、xmlBufSetAllocationScheme，使用字符串 "xmlNewTextReader : malloc failed "，并访问全局量 LAB_000a7b44_1，根据条件分支处理。
// 名称：xmlNewTextReader
// 地址：0xa8eb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewTextReader(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0xc4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar5,"xmlNewTextReader : malloc failed\n");
    }
    else {
      memset(puVar1,0,0xc4);
      puVar1[7] = param_1;
      puVar1[1] = 0;
      puVar1[0x19] = 0;
      puVar1[0x1a] = 0;
      puVar1[0x18] = 0;
      iVar2 = xmlBufCreateSize(100);
      puVar1[0x15] = iVar2;
      if (iVar2 == 0) {
        (*xmlFree)(puVar1);
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar1,"xmlNewTextReader : malloc failed\n");
        return (undefined4 *)0x0;
      }
      xmlBufSetAllocationScheme(iVar2,5);
      iVar2 = (*xmlMalloc)(0x80);
      puVar1[6] = iVar2;
      if (iVar2 == 0) {
        xmlBufFree(puVar1[0x15]);
        (*xmlFree)(puVar1);
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar1,"xmlNewTextReader : malloc failed\n");
        puVar1 = (undefined4 *)0x0;
      }
      else {
        xmlSAXVersion(iVar2,2);
        iVar6 = puVar1[6];
        uVar3 = *(undefined4 *)(iVar6 + 0x3c);
        puVar1[8] = *(undefined4 *)(iVar6 + 0x38);
        *(undefined1 **)(iVar6 + 0x38) = &LAB_000a7b44_1;
        iVar2 = *(int *)(iVar6 + 0x6c);
        puVar1[9] = uVar3;
        *(undefined1 **)(iVar6 + 0x3c) = &LAB_000a7b78_1;
        if (iVar2 == -0x21124151) {
          uVar3 = *(undefined4 *)(iVar6 + 0x78);
          puVar1[10] = *(undefined4 *)(iVar6 + 0x74);
          *(undefined4 *)(iVar6 + 0x74) = 0xa7b89;
          puVar1[0xb] = uVar3;
          *(undefined1 **)(iVar6 + 0x78) = &LAB_000a7bd4_1;
        }
        else {
          puVar1[10] = 0;
          puVar1[0xb] = 0;
        }
        uVar3 = *(undefined4 *)(iVar6 + 100);
        puVar1[0xc] = *(undefined4 *)(iVar6 + 0x44);
        *(undefined1 **)(iVar6 + 0x44) = &LAB_000a7bf0_1;
        *(undefined1 **)(iVar6 + 0x48) = &LAB_000a7bf0_1;
        puVar1[0xd] = uVar3;
        iVar2 = puVar1[7];
        *(undefined1 **)(iVar6 + 100) = &LAB_000a7c00_1;
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        *puVar1 = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        uVar4 = xmlBufUse(uVar3);
        if (uVar4 < 4) {
          xmlParserInputBufferRead(param_1,4);
        }
        uVar4 = xmlBufUse(*(undefined4 *)(puVar1[7] + 0x10));
        if (uVar4 < 4) {
          iVar2 = xmlCreatePushParserCtxt(puVar1[6],0,0,0,param_2);
          puVar1[0xe] = 0;
          puVar1[0xf] = 0;
          puVar1[5] = iVar2;
        }
        else {
          uVar7 = puVar1[6];
          uVar3 = xmlBufContent(*(undefined4 *)(puVar1[7] + 0x10));
          iVar2 = xmlCreatePushParserCtxt(uVar7,0,uVar3,4,param_2);
          puVar1[0xe] = 0;
          puVar1[0xf] = 4;
          puVar1[5] = iVar2;
        }
        if (iVar2 == 0) {
          puVar5 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar5;
          puVar5 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar8)(*puVar5,"xmlNewTextReader : malloc failed\n");
          xmlBufFree(puVar1[0x15]);
          (*xmlFree)(puVar1[6]);
          (*xmlFree)(puVar1);
          puVar1 = (undefined4 *)0x0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar2 + 0x128);
          *(undefined4 **)(iVar2 + 0x110) = puVar1;
          *(undefined4 *)(iVar2 + 0x118) = 1;
          *(undefined4 *)(iVar2 + 0x1b4) = 5;
          *(undefined4 *)(iVar2 + 0x16c) = 1;
          puVar1[3] = 2;
          *(undefined4 *)(iVar2 + 0x134) = 1;
          puVar1[0x16] = uVar3;
          puVar1[0x27] = 0;
          puVar1[0x2c] = 0;
          puVar1[0x2d] = 0;
        }
      }
    }
  }
  return puVar1;
}
