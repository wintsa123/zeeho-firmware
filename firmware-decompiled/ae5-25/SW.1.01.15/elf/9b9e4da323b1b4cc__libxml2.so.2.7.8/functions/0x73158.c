// 功能：实现 xmlRegFreeExecCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRegFreeExecCtxt
// 地址：0x73158
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegFreeExecCtxt(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x20); iVar1 = iVar1 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x28) + iVar1 * 0x10 + 0xc) != 0) {
          (*xmlFree)();
        }
      }
    }
    (*xmlFree)(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x34); iVar1 = iVar1 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x44) + iVar1 * 8) != 0) {
        (*xmlFree)();
      }
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
