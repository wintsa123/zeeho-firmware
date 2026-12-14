// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156ad8e、FUN_414dc9cc、QString::clear、QString::append、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156c0f2
// 地址：0x4156c0f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156c0f2(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *local_1c;

  iVar2 = *(int *)(*param_2 + 4);
  *param_1 = QListData::shared_null;
  local_1c = QArrayData::shared_null;
  while (param_3 = param_3 + 1, param_3 < iVar2) {
    uVar1 = FUN_4156ad8e(*param_2,param_3);
    if ((uVar1 & 0xffff) == 0x29) {
      FUN_414dc9cc(param_1,(QString *)&local_1c);
    }
    else if ((uVar1 & 0xffff) == 0x20) {
      FUN_414dc9cc(param_1,(QString *)&local_1c);
      QString::clear();
    }
    else {
      QString::append((QString *)&local_1c,uVar1);
    }
  }
  FUN_414d7bdc((QString *)&local_1c);
  return param_1;
}
