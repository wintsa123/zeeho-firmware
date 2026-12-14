// 功能：实现 xmlSchemaValidateStream：检查条件或比较数据并返回判断结果；调用 xmlNewParserCtxt、xmlNewIOInputStream、inputPush、xmlSchemaSAXPlug、FUN_000a0948，操作全局量 LAB_0008a504_1、LAB_000a1374，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateStream
// 地址：0xa12d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaValidateStream
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if ((param_2 == 0 || param_1 == 0) ||
     (uVar4 = param_4, puVar1 = (undefined4 *)xmlNewParserCtxt(), puVar1 == (undefined4 *)0x0)) {
    return -1;
  }
  uVar5 = *puVar1;
  puVar1[1] = param_5;
  puVar1[0x46] = 1;
  *puVar1 = param_4;
  *(undefined1 **)(param_1 + 0xc4) = &LAB_0008a504_1;
  *(undefined4 **)(param_1 + 200) = puVar1;
  iVar2 = xmlNewIOInputStream(puVar1,param_2,param_3,&LAB_0008a504_1,uVar4);
  if (iVar2 != 0) {
    inputPush(puVar1,iVar2);
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(int *)(param_1 + 0x1c) = param_2;
    iVar2 = xmlSchemaSAXPlug(param_1,puVar1,puVar1 + 1);
    if (iVar2 != 0) {
      uVar4 = *puVar1;
      *(int *)(param_1 + 0x1c) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_3;
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 1;
      iVar3 = FUN_000a0948(param_1);
      if (((iVar3 == 0) && (*(int *)(*(int *)(param_1 + 0x28) + 0xc) == 0)) &&
         (iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x54), iVar3 == 0)) {
        iVar3 = 1;
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      xmlSchemaSAXUnplug(iVar2);
      goto LAB_000a1374;
    }
  }
  iVar3 = -1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
LAB_000a1374:
  *puVar1 = uVar5;
  xmlFreeParserCtxt(puVar1);
  return iVar3;
}
