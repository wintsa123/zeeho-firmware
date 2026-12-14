// 功能：实现 xmlNewDocElementContent：初始化、分配或创建对象并建立所需关联；调用 FUN_0004bec4、FUN_0004bda8、xmlSplitQName3、xmlStrndup、xmlStrdup，使用字符串 "xmlNewElementContent : name == NULL ! "，并访问全局量 LAB_0004cb2c，根据条件分支处理。
// 名称：xmlNewDocElementContent
// 地址：0x4cadc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint * xmlNewDocElementContent(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int local_1c;
  uint uStack_18;

  iVar5 = 0;
  if (param_1 != 0) {
    iVar5 = *(int *)(param_1 + 0x50);
  }
  local_1c = param_2;
  uStack_18 = param_3;
  if (param_3 == 2) {
    if (param_2 == 0) {
      pcVar4 = "xmlNewElementContent : name == NULL !\n";
      goto LAB_0004cb2c;
    }
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_0004caf6;
    }
    else if (1 < param_3 - 3) {
LAB_0004caf6:
      FUN_0004bec4(0,1,"Internal: ELEMENT content corrupted invalid type\n",0,param_1);
      return (uint *)0x0;
    }
    if (param_2 != 0) {
      pcVar4 = "xmlNewElementContent : name != NULL !\n";
LAB_0004cb2c:
      FUN_0004bec4(0,1,pcVar4,0,param_1);
    }
  }
  puVar1 = (uint *)(*xmlMalloc)(0x1c);
  if (puVar1 == (uint *)0x0) {
    FUN_0004bda8(0,"malloc failed");
    return (uint *)0x0;
  }
  puVar1[2] = 0;
  puVar1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[5] = 0;
  puVar1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar1 = param_3;
  puVar1[1] = 1;
  if (param_2 == 0) {
    return puVar1;
  }
  iVar2 = xmlSplitQName3(param_2,&local_1c);
  if (iVar2 == 0) {
    iVar2 = param_2;
    if (iVar5 == 0) goto LAB_0004cb76;
  }
  else {
    if (iVar5 == 0) {
      uVar3 = xmlStrndup(param_2,local_1c);
      puVar1[6] = uVar3;
LAB_0004cb76:
      uVar3 = xmlStrdup(iVar2);
      goto LAB_0004cb7a;
    }
    uVar3 = xmlDictLookup(iVar5,param_2);
    puVar1[6] = uVar3;
  }
  uVar3 = xmlDictLookup(iVar5,iVar2,0xffffffff);
LAB_0004cb7a:
  puVar1[2] = uVar3;
  return puVar1;
}
