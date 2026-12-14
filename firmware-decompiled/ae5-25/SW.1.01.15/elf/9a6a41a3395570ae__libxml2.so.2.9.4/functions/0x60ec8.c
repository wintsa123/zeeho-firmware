// 功能：实现 htmlNodeStatus：处理相关业务逻辑；调用 xmlStrcasecmp、htmlAttrAllowed、htmlElementAllowedHere，操作全局量 DAT_000cbc58、DAT_000f2824，根据条件分支处理，包含循环遍历。
// 名称：htmlNodeStatus
// 地址：0x60ec8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlNodeStatus(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 4) != 1) {
    if (*(int *)(param_1 + 4) != 2) {
      return 0;
    }
    iVar4 = 0;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
    puVar2 = &DAT_000cbc58;
    puVar3 = &DAT_000f2824;
    do {
      iVar1 = xmlStrcasecmp(uVar6,puVar2);
      if (iVar1 == 0) {
        puVar2 = &DAT_000f2800 + iVar4 * 0x24;
LAB_00060f1a:
        uVar6 = htmlAttrAllowed(puVar2,*(undefined4 *)(param_1 + 8),param_2);
        return uVar6;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x5c) {
        puVar2 = (undefined *)0x0;
        goto LAB_00060f1a;
      }
      puVar2 = (undefined *)*puVar3;
      puVar3 = puVar3 + 9;
    } while( true );
  }
  if (param_2 == 0) {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
    puVar2 = &DAT_000cbc58;
    iVar4 = 0;
    puVar3 = &DAT_000f2824;
    while( true ) {
      iVar1 = xmlStrcasecmp(uVar6,puVar2);
      if (iVar1 == 0) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x5c) {
        puVar2 = (undefined *)0x0;
        goto LAB_00060f9e;
      }
      puVar2 = (undefined *)*puVar3;
      puVar3 = puVar3 + 9;
    }
    puVar2 = &DAT_000f2800 + iVar4 * 0x24;
LAB_00060f9e:
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar4 = 0;
    puVar5 = &DAT_000cbc58;
    puVar3 = &DAT_000f2824;
    while( true ) {
      iVar1 = xmlStrcasecmp(uVar6,puVar5);
      if (iVar1 == 0) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x5c) {
        return 1;
      }
      puVar5 = (undefined *)*puVar3;
      puVar3 = puVar3 + 9;
    }
    if ((puVar2 != (undefined *)0x0) && (iVar1 = htmlElementAllowedHere(puVar2,puVar5), iVar1 != 0))
    {
      if ((&DAT_000f2809)[iVar4 * 0x24] == '\0') {
        return 4;
      }
      return 2;
    }
  }
  else {
    iVar4 = 0;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
    puVar2 = &DAT_000cbc58;
    puVar3 = &DAT_000f2824;
    while( true ) {
      iVar1 = xmlStrcasecmp(uVar6,puVar2);
      if (iVar1 == 0) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x5c) {
        puVar2 = (undefined *)0x0;
        goto LAB_00060f5a;
      }
      puVar2 = (undefined *)*puVar3;
      puVar3 = puVar3 + 9;
    }
    puVar2 = &DAT_000f2800 + iVar4 * 0x24;
LAB_00060f5a:
    iVar4 = htmlElementAllowedHere(puVar2,*(undefined4 *)(param_1 + 8));
    if (iVar4 != 0) {
      return 4;
    }
  }
  return 1;
}
