// 功能：在二叉节点树中按 *param_3 比较向下查找（用于 QMap 属性项的定位），并构造返回空 QList<int>。
// 名称：FUN_000772e8
// 地址：0x772e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

QList * FUN_000772e8(QList *param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 0xc) < *param_3) {
        iVar1 = *(int *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
    } while (iVar1 != 0);
  }
  QList<int>::QList(param_1);
  return param_1;
}
