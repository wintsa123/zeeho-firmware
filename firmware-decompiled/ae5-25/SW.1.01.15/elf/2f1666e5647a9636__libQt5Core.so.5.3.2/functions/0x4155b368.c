// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5d04、QHashData::firstNode、FUN_4155ce1c、FUN_4155ca0e、QString::reallocData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155b368
// 地址：0x4155b368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4155b368(undefined4 *param_1,QHashData *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  QHashData *this;
  QHashData *local_24;
  uint *local_20;
  int local_1c;

  *param_1 = QListData::shared_null;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_414e5d04(param_1,*(undefined4 *)(*(int *)(param_2 + 4) + 0xc),0x2bfc,*(int *)(param_2 + 4),
               param_1);
  this = *(QHashData **)(param_2 + 4);
  local_24 = (QHashData *)QHashData::firstNode(this);
  while (local_24 != this) {
    FUN_4155ce1c((QString *)&local_20,param_2,local_24 + 8);
    FUN_4155ca0e((QString *)&local_1c,local_24 + 0x10);
    uVar1 = local_20[1];
    uVar2 = *(int *)(local_1c + 4) + uVar1 + 1;
    if ((1 < *local_20) || ((local_20[2] & 0x7fffffff) <= uVar2)) {
      if ((int)uVar1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      QString::reallocData((QString *)&local_20,uVar1 + 1,false);
    }
    if (-1 < *(char *)((int)local_20 + 0xb)) {
      *(byte *)((int)local_20 + 0xb) = *(byte *)((int)local_20 + 0xb) | 0x80;
    }
    QString::append((QString *)&local_20,0x3d);
    QString::append((QString *)&local_20,(QString *)&local_1c);
    FUN_414dc9cc(param_1,(QString *)&local_20);
    FUN_414d7bdc((QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_20);
    FUN_4155c8f2(&local_24);
  }
  return param_1;
}
