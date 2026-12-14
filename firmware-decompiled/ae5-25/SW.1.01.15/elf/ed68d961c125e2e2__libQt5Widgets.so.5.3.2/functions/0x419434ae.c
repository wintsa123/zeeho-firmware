// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_419432f0、QPersistentModelIndex::~QPersistentModelIndex、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419434ae
// 地址：0x419434ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419434ae(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  QPersistentModelIndex *__dest;
  QPersistentModelIndex *this;

  if (param_3 != param_2) {
    puVar3 = (uint *)*param_1;
    iVar2 = param_2 - (puVar3[3] + (int)puVar3);
    if ((puVar3[2] & 0x7fffffff) != 0) {
      if (1 < *puVar3) {
        FUN_419432f0(param_1,puVar3[1],puVar3[2] & 0x7fffffff,0,param_4);
      }
      __dest = (QPersistentModelIndex *)(*param_1 + *(int *)(*param_1 + 0xc) + iVar2);
      for (this = __dest; __dest + (param_3 - param_2) != this; this = this + 4) {
        QPersistentModelIndex::~QPersistentModelIndex(this);
      }
      iVar1 = param_3 - param_2 >> 2;
      memmove(__dest,__dest + (param_3 - param_2),
              ((*(int *)(*param_1 + 4) - iVar1) - (iVar2 >> 2)) * 4);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar1;
    }
    param_2 = *param_1 + iVar2 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
