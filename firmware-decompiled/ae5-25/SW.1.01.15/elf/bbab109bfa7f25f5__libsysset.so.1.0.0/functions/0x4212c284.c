// 功能：QHash<QString,QVariant> 插入节点辅助：从哈希数据分配节点，写入哈希槽与 next 链，复制 key 的 QString 数据指针并 ref，QVariant 拷贝构造值，把节点挂到桶头并递增元素计数。
// 名称：FUN_4212c284
// 地址：0x4212c284
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_4212c284(int *param_1,int param_2,undefined4 *param_3,QVariant *param_4,int *param_5)

{
  int *piVar1;
  RefCount *this;
  int iVar2;

  piVar1 = (int *)QHashData::allocateNode(*param_1);
  *piVar1 = *param_5;
  piVar1[1] = param_2;
  this = (RefCount *)*param_3;
  piVar1[2] = (int)this;
  QtPrivate::RefCount::ref(this);
  QVariant::QVariant((QVariant *)(piVar1 + 4),param_4);
  iVar2 = *param_1;
  *param_5 = (int)piVar1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return piVar1;
}
