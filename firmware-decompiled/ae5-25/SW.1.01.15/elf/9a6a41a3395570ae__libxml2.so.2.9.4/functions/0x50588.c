// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlCatalogGetDefaults、FUN_0005054c、xmlCatalogLocalResolve、xmlCatalogResolve、xmlStrdup，操作全局量 LAB_00050622、LAB_000505f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050588
// 地址：0x50588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00050588(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = xmlCatalogGetDefaults();
  if (uVar2 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (iVar3 = FUN_0005054c(param_1), iVar3 != 0)) {
    return 0;
  }
  if ((((param_3 == 0) || (*(int *)(param_3 + 0x11c) == 0)) || (1 < uVar2 - 2)) ||
     (iVar3 = xmlCatalogLocalResolve(*(int *)(param_3 + 0x11c),param_2,param_1), iVar3 == 0)) {
    if ((uVar2 & 0xfffffffd) == 1) {
      iVar3 = xmlCatalogResolve(param_2,param_1);
      if (iVar3 == 0 && param_1 != 0) goto LAB_00050622;
    }
    else {
      if (param_1 == 0) {
        return 0;
      }
LAB_00050622:
      iVar3 = xmlStrdup(param_1);
    }
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_0005054c(iVar3);
    if (iVar4 != 0) {
      return iVar3;
    }
    uVar1 = uVar2 & 0xfffffffd;
    if (param_3 != 0) goto LAB_000505f4;
joined_r0x00050652:
    if (uVar1 != 1) {
      return iVar3;
    }
  }
  else {
    iVar4 = FUN_0005054c();
    if (iVar4 != 0) {
      return iVar3;
    }
LAB_000505f4:
    if (*(int *)(param_3 + 0x11c) == 0) {
      uVar1 = uVar2 & 0xfffffffd;
      goto joined_r0x00050652;
    }
    uVar1 = uVar2;
    if (1 < uVar2 - 2) goto joined_r0x00050652;
    iVar4 = xmlCatalogLocalResolveURI(*(int *)(param_3 + 0x11c),iVar3);
    if (iVar4 != 0) goto LAB_00050610;
    if (uVar2 != 3) {
      return iVar3;
    }
  }
  iVar4 = xmlCatalogResolveURI(iVar3);
  if (iVar4 == 0) {
    return iVar3;
  }
LAB_00050610:
  (*xmlFree)(iVar3);
  return iVar4;
}
