// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f770、FUN_0001f738、FUN_00020ba4、QHashData::firstNode、QHashData::nextNode，包含循环遍历。
// 名称：FUN_0001fd88
// 地址：0x1fd88
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001fd88(undefined4 *param_1,Node *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  Node *pNVar2;
  undefined4 *local_20;
  Node *local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  puVar1 = (undefined4 *)FUN_0001f770();
  local_20 = puVar1 + 1;
  FUN_0001f738(&local_20);
  FUN_00020ba4(puVar1);
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*puVar1); FUN_00020ba4(puVar1),
      (Node *)*puVar1 != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
  }
  *puVar1 = &QHashData::shared_null;
  local_1c = pNVar2;
  FUN_00020a0c(&local_1c);
  FUN_0001f722(&local_20);
  return;
}
