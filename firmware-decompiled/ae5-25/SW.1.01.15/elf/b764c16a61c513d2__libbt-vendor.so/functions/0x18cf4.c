// 功能：实现 ListDeleteNode：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：ListDeleteNode
// 地址：0x18cf4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ListDeleteNode(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(ulonglong *)param_1 = CONCAT44(param_1,param_1);
  return;
}
