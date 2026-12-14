// 功能：实现 xmlSAX2GetEntity：查询、读取或获取所需数据；调用 xmlGetPredefinedEntity、xmlGetDocEntity、FUN_000b87c0、Entity、xmlParseCtxtExternalEntity，使用字符串 "Entity(%s) document marked standalone but req…"，并访问全局量 LAB_000b8c5c，根据条件分支处理。
// 名称：xmlSAX2GetEntity
// 地址：0xb8c30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAX2GetEntity(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;

  if (param_1 == 0) {
    return 0;
  }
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
    if (iVar1 != 0) goto LAB_000b8c5c;
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iVar1 = xmlGetDocEntity(iVar1,param_2);
    if (iVar1 != 0) {
      FUN_000b87c0(param_1,0x67,
                   "Entity(%s) document marked standalone but requires external subset\n",param_2,0)
      ;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 1;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_000b8c5c:
  if (*(int *)(param_1 + 0x68) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x30) == 2)) {
    iVar3 = *(int *)(param_1 + 0x1b8);
    iVar2 = xmlParseCtxtExternalEntity
                      (param_1,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x34),&local_1c
                      );
    if (iVar2 == 0) {
      xmlAddChildList(iVar1,local_1c);
      *(undefined4 *)(iVar1 + 0x44) = 1;
      if (*(int *)(iVar1 + 0x48) == 0) {
        *(int *)(iVar1 + 0x48) = ((*(int *)(param_1 + 0x1b8) + 1) - iVar3) * 2;
        if ((*(int *)(iVar1 + 0x28) != 0) &&
           (iVar2 = xmlStrchr(*(int *)(iVar1 + 0x28),0x3c), iVar2 != 0)) {
          *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 1;
        }
      }
    }
    else {
      FUN_000b87c0(param_1,0x68,"Failure to process entity %s\n",param_2,0);
      *(undefined4 *)(param_1 + 0x68) = 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}
