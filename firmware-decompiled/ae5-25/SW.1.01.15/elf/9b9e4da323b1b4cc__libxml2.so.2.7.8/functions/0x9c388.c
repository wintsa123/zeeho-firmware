// 功能：实现 xmlSAX2Characters：处理相关业务逻辑；调用 FUN_0009bbe4、xmlAddChild、xmlTextConcat、FUN_0009ae68、xmlStrlen，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB_0009c3b8，根据条件分支处理。
// 名称：xmlSAX2Characters
// 地址：0x9c388
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2Characters(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x34) + 0x10);
  if (iVar6 == 0) {
    iVar6 = FUN_0009bbe4();
    if (iVar6 != 0) {
      iVar5 = *(int *)(param_1 + 0x34);
      *(int *)(iVar5 + 0xc) = iVar6;
      *(int *)(iVar5 + 0x10) = iVar6;
      *(int *)(iVar6 + 0x14) = iVar5;
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
LAB_0009c3b8:
      *(uint *)(param_1 + 0x104) = param_3;
      *(uint *)(param_1 + 0x108) = param_3 + 1;
      return;
    }
LAB_0009c3c4:
    pcVar3 = "xmlSAX2Characters";
  }
  else {
    if ((*(int *)(iVar6 + 4) != 3) || (*(undefined5 **)(iVar6 + 8) != &DAT_000a954d)) {
      iVar6 = FUN_0009bbe4(param_1,param_2,param_3);
      if (iVar6 == 0) {
        return;
      }
      xmlAddChild(*(undefined4 *)(param_1 + 0x34),iVar6);
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == 0) {
        return;
      }
      goto LAB_0009c3b8;
    }
    if (*(int *)(param_1 + 0x108) == 0) {
      iVar5 = xmlTextConcat(iVar6);
      if (iVar5 != 0) {
        FUN_0009ae68(param_1,"xmlSAX2Characters");
      }
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) == 0) {
        return;
      }
      iVar6 = xmlStrlen(*(undefined4 *)(iVar6 + 0x28));
      *(int *)(param_1 + 0x104) = iVar6;
      *(int *)(param_1 + 0x108) = iVar6 + 1;
      return;
    }
    if (*(int *)(iVar6 + 0x28) == iVar6 + 0x2c) {
      uVar1 = xmlStrdup(*(int *)(iVar6 + 0x28));
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      *(undefined4 *)(iVar6 + 0x28) = uVar1;
    }
    else if ((*(int *)(param_1 + 0x108) == *(int *)(param_1 + 0x104) + 1) &&
            (iVar5 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128)), iVar5 != 0)) {
      uVar1 = xmlStrdup(*(undefined4 *)(iVar6 + 0x28));
      *(undefined4 *)(iVar6 + 0x28) = uVar1;
    }
    uVar4 = *(uint *)(param_1 + 0x104) + param_3;
    if ((10000000 < uVar4) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
      pcVar3 = "xmlSAX2Characters: huge text node";
      goto LAB_0009c3c8;
    }
    if (*(uint *)(param_1 + 0x104) <= ~param_3) {
      iVar5 = *(int *)(param_1 + 0x108) + param_3;
      if (-1 < iVar5) {
        if ((int)uVar4 < *(int *)(param_1 + 0x108)) {
LAB_0009c472:
          memcpy((void *)(*(int *)(iVar6 + 0x28) + *(int *)(param_1 + 0x104)),param_2,param_3);
          iVar6 = *(int *)(iVar6 + 0x28);
          iVar5 = param_3 + *(int *)(param_1 + 0x104);
          *(int *)(param_1 + 0x104) = iVar5;
          *(undefined1 *)(iVar6 + iVar5) = 0;
          return;
        }
        iVar5 = iVar5 * 2;
        iVar2 = (*xmlRealloc)(*(undefined4 *)(iVar6 + 0x28),iVar5);
        if (iVar2 != 0) {
          *(int *)(param_1 + 0x108) = iVar5;
          *(int *)(iVar6 + 0x28) = iVar2;
          goto LAB_0009c472;
        }
        goto LAB_0009c3c4;
      }
    }
    pcVar3 = "xmlSAX2Characters overflow prevented";
  }
LAB_0009c3c8:
  FUN_0009ae68(param_1,pcVar3);
  return;
}
