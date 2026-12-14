// 功能：实现 xmlFreeNodeList：清理、释放相关资源或注销对象；调用 xmlFreeNsList、xmlFreeDoc、__xmlDeregisterNodeDefaultValue、xmlFreePropList、xmlDictOwns，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreeNodeList
// 地址：0x4238c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeNodeList(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (param_1 != 0) {
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 == 0x12) {
      xmlFreeNsList();
      return;
    }
    if (((uVar4 & 0xfffffffb) == 9) || (uVar4 == 0x15)) {
      xmlFreeDoc(param_1);
      return;
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 0x50);
    }
    do {
      iVar5 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 4) != 0xe) {
        if ((__xmlRegisterCallbacks != 0) &&
           (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
          puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
          (*(code *)*puVar2)(param_1);
        }
        if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 4) != 5)) {
          xmlFreeNodeList();
        }
        if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) - 0x13U < 2)) &&
           (*(int *)(param_1 + 0x2c) != 0)) {
          xmlFreePropList();
        }
        if (((((*(uint *)(param_1 + 4) & 0xfffffffb) != 1) && (1 < *(uint *)(param_1 + 4) - 0x13))
            && ((*(int *)(param_1 + 0x28) != param_1 + 0x2c && (*(int *)(param_1 + 0x28) != 0)))) &&
           ((iVar6 == 0 || (iVar3 = xmlDictOwns(iVar6), iVar3 == 0)))) {
          (*xmlFree)(*(undefined4 *)(param_1 + 0x28));
        }
        if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) - 0x13U < 2)) &&
           (*(int *)(param_1 + 0x30) != 0)) {
          xmlFreeNsList();
        }
        if (((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 4) != 3)) &&
           ((*(int *)(param_1 + 4) != 8 &&
            ((iVar6 == 0 || (iVar3 = xmlDictOwns(iVar6), iVar3 == 0)))))) {
          (*xmlFree)(*(undefined4 *)(param_1 + 8));
        }
        (*xmlFree)(param_1);
      }
      param_1 = iVar5;
    } while (iVar5 != 0);
  }
  return;
}
