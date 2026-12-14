// 功能：实现 xmlXPtrLocationSetRemove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrLocationSetRemove
// 地址：0x64362
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetRemove(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (param_2 < *param_1)) {
    iVar1 = param_1[2];
    iVar2 = *param_1 + -1;
    *param_1 = iVar2;
    while (param_2 < iVar2) {
      param_2 = param_2 + 1;
      *(undefined4 *)(iVar1 + param_2 * 4 + -4) = *(undefined4 *)(iVar1 + param_2 * 4);
    }
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  }
  return;
}
