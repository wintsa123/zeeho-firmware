// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c8288、QListData::erase，根据条件分支处理，返回处理结果。
// 名称：FUN_415c82e2
// 地址：0x415c82e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c82e2(QListData *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  QListData *local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_415c8288(&local_1c,param_1);
  uVar3 = *local_1c;
  FUN_415c8288(&local_20,param_1);
  puVar1 = *(uint **)param_1;
  if (1 < *puVar1) {
    iVar2 = (int)local_20 - (int)(puVar1 + puVar1[2] + 4);
    FUN_415c8288(&local_1c,param_1);
    local_20 = (QListData *)((int)local_1c + iVar2);
  }
  QListData::erase(param_1,(void **)local_20);
  return uVar3;
}
