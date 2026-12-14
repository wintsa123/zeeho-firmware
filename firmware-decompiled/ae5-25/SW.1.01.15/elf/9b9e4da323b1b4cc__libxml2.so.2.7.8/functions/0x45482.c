// 功能：实现 xmlNodeGetContent：查询、读取或获取所需数据；调用 xmlBufferCreateSize、xmlNodeListGetString、xmlStrdup、xmlGetDocEntity、xmlBufferCreate，操作全局量 LAB_000454fa、LAB_00041872，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeGetContent
// 地址：0x45482
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNodeGetContent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  uVar3 = *(int *)(param_1 + 4) - 1;
  if (0x14 < uVar3) {
    return 0;
  }
  switch(*(int *)(param_1 + 4)) {
  case 1:
  case 0xb:
    piVar2 = (int *)xmlBufferCreateSize(0x40);
    goto LAB_000454fa;
  case 2:
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 2) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (iVar4 != 0) {
        if ((*(int *)(iVar4 + 0x18) == 0) && (*(int *)(iVar4 + 4) - 3U < 2)) {
          puVar1 = *(undefined1 **)(iVar4 + 0x28);
          goto LAB_00041872;
        }
        iVar4 = xmlNodeListGetString(*(undefined4 *)(param_1 + 0x20),iVar4,1);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      puVar1 = &DAT_000befd6;
    }
    else {
      if (*(int *)(param_1 + 4) != 0x10) {
        return 0;
      }
      puVar1 = *(undefined1 **)(param_1 + 0x30);
    }
LAB_00041872:
    iVar4 = xmlStrdup(puVar1);
    return iVar4;
  case 3:
  case 4:
  case 7:
  case 8:
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 != 0) goto LAB_00045532;
    break;
  case 5:
    iVar4 = xmlGetDocEntity(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 8));
    if (iVar4 == 0) {
      return 0;
    }
  case 9:
  case 0xd:
  case 0x15:
    piVar2 = (int *)xmlBufferCreate();
LAB_000454fa:
    if (piVar2 != (int *)0x0) {
      xmlNodeBufGetContent(piVar2,param_1);
      iVar4 = *piVar2;
      *piVar2 = 0;
      xmlBufferFree(piVar2);
      return iVar4;
    }
    break;
  case 0x12:
    iVar4 = *(int *)(param_1 + 8);
LAB_00045532:
    iVar4 = xmlStrdup(iVar4,param_2,
                      (int)&switchD_0004549c::switchdataD_000454a0 +
                      (&switchD_0004549c::switchdataD_000454a0)[uVar3],param_4);
    return iVar4;
  }
  return 0;
}
