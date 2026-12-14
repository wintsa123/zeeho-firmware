// 功能：实现 xmlSAX2GetEntity：查询、读取或获取所需数据；调用 xmlGetPredefinedEntity、xmlGetDocEntity、FUN_0009c77c、Entity、xmlParseCtxtExternalEntity，使用字符串 "Entity(%s) document marked standalone but req…"，并访问全局量 LAB_0009cbd0，根据条件分支处理。
// 名称：xmlSAX2GetEntity
// 地址：0x9cb7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSAX2GetEntity(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if ((*(int *)(param_1 + 0xd8) == 0) && (iVar1 = xmlGetPredefinedEntity(param_2), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 1)) {
    iVar1 = xmlGetDocEntity(iVar1,param_2);
  }
  else if (*(int *)(param_1 + 0xd8) == 2) {
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iVar1 = xmlGetDocEntity(iVar1,param_2);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 1;
  }
  else {
    iVar1 = xmlGetDocEntity(iVar1,param_2);
    if (iVar1 != 0) goto LAB_0009cbd0;
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iVar1 = xmlGetDocEntity(iVar1,param_2);
    if (iVar1 != 0) {
      FUN_0009c77c(param_1,0x67,
                   "Entity(%s) document marked standalone but requires external subset\n",param_2);
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 1;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0009cbd0:
  if ((*(int *)(param_1 + 0x68) == 0) && (*(int *)(param_1 + 0x10) == 0)) {
    return iVar1;
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    return iVar1;
  }
  if (*(int *)(iVar1 + 0x30) != 2) {
    return iVar1;
  }
  iVar2 = xmlParseCtxtExternalEntity
                    (param_1,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x34),&local_1c,
                     iVar2);
  if (iVar2 != 0) {
    FUN_0009c77c(param_1,0x68,"Failure to process entity %s\n",param_2);
    *(undefined4 *)(param_1 + 0x68) = 0;
    return 0;
  }
  xmlAddChildList(iVar1,local_1c);
  *(undefined4 *)(iVar1 + 0x44) = 1;
  if (*(int *)(iVar1 + 0x48) == 0) {
    *(undefined4 *)(iVar1 + 0x48) = 1;
    return iVar1;
  }
  return iVar1;
}
