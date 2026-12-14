// 功能：实现 xmlAddRef：设置、写入或发送数据；调用 xmlHashCreateDict、FUN_0004bda8、xmlStrdup、xmlGetLineNo、xmlHashLookup，使用字符串 "xmlAddRef: Table creation failed! "，并访问全局量 LAB_0004c728_1，根据条件分支处理。
// 名称：xmlAddRef
// 地址：0x4e2bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAddRef(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_2 + 0x44);
  if (iVar5 == 0) {
    iVar5 = xmlHashCreateDict(0,*(undefined4 *)(param_2 + 0x50),param_3,param_4,param_4);
    *(int *)(param_2 + 0x44) = iVar5;
    if (iVar5 == 0) {
      FUN_0004bda8(param_1,"xmlAddRef: Table creation failed!\n");
      return 0;
    }
  }
  iVar1 = (*xmlMalloc)(0x14);
  if (iVar1 == 0) {
    FUN_0004bda8(param_1,"malloc failed");
    return 0;
  }
  uVar2 = xmlStrdup(param_3);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    *(int *)(iVar1 + 8) = param_4;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    uVar2 = xmlStrdup(*(undefined4 *)(param_4 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  uVar2 = xmlGetLineNo(*(undefined4 *)(param_4 + 0x14));
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  iVar3 = xmlHashLookup(iVar5,param_3);
  if (iVar3 == 0) {
    iVar3 = xmlListCreate(&LAB_0004c728_1,&LAB_0004bd90_1);
    if (iVar3 == 0) {
      pcVar4 = "xmlAddRef: Reference list creation failed!\n";
      goto LAB_0004e362;
    }
    iVar5 = xmlHashAddEntry(iVar5,param_3,iVar3);
    if (-1 < iVar5) goto LAB_0004e3ac;
    xmlListDelete(iVar3);
  }
  else {
LAB_0004e3ac:
    iVar5 = xmlListAppend(iVar3,iVar1);
    if (iVar5 == 0) {
      return iVar1;
    }
  }
  pcVar4 = "xmlAddRef: Reference list insertion failed!\n";
LAB_0004e362:
  FUN_0004bec4(0,1,pcVar4,0);
  if (*(int *)(iVar1 + 4) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(iVar1);
  return 0;
}
