// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021810、QHashData::nextNode、FUN_0001e294、FUN_00021700、FT_Done_FreeType，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f20c
// 地址：0x1f20c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f20c(undefined4 *param_1,Node *param_2,undefined4 param_3)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;
  undefined4 *puVar4;
  Node *local_1c;
  undefined4 uStack_18;

  puVar4 = param_1 + 1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_00021810(puVar4);
  pNVar3 = (Node *)param_1[1];
  iVar2 = 0;
  do {
    pNVar1 = pNVar3;
    if (iVar2 == *(int *)(pNVar3 + 0x18)) break;
    iVar2 = iVar2 + 1;
    pNVar1 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
  } while (pNVar3 == pNVar1);
  for (; FUN_00021810(puVar4), pNVar1 != (Node *)param_1[1];
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    FUN_0001e294(*(undefined4 *)(pNVar1 + 0x18));
  }
  param_1[1] = &QHashData::shared_null;
  local_1c = pNVar1;
  FUN_00021700(&local_1c);
  FT_Done_FreeType(*param_1);
  *param_1 = 0;
  FUN_00021700(puVar4);
  return param_1;
}
