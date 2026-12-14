// 功能：实现 xmlFreeProp：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlRemoveID、xmlFreeNodeList、xmlDictOwns，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeProp
// 地址：0x42494
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeProp(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_1);
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x28) == 2)) {
    xmlRemoveID(*(int *)(param_1 + 0x20),param_1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    xmlFreeNodeList();
  }
  if ((*(int *)(param_1 + 8) != 0) && ((iVar3 == 0 || (iVar3 = xmlDictOwns(iVar3), iVar3 == 0)))) {
    (*xmlFree)(*(undefined4 *)(param_1 + 8));
  }
  (*xmlFree)(param_1);
  return;
}
