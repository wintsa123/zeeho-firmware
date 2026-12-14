// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987550、FUN_41987e64、FUN_41986784、FUN_41987ebc、FUN_41987f60，操作全局量 DAT_3f800000，根据条件分支处理，包含循环遍历。
// 名称：FUN_41983f6e
// 地址：0x41983f6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41983f6e(int param_1,int param_2)

{
  QHashData *pQVar1;
  void *pvVar2;
  Node *pNVar3;
  QHashData *local_3c;
  QHashData *local_38;
  QHashData *local_34;
  QHashData *local_30;
  undefined4 *local_2c [2];

  local_3c = (QHashData *)&QHashData::shared_null;
  local_38 = (QHashData *)&QHashData::shared_null;
  local_34 = (QHashData *)&QHashData::shared_null;
  FUN_41987550(&local_30,param_1);
  FUN_41987e64(&local_30,param_2 + 4);
  pQVar1 = local_30;
  local_30 = local_3c;
  local_2c[0] = &QHashData::shared_null;
  local_3c = pQVar1;
  FUN_41986784(local_2c);
  FUN_41986784(&local_30);
  FUN_41987550(&local_30,param_1 + 4);
  FUN_41987e64(&local_30,param_2);
  pQVar1 = local_30;
  local_30 = local_38;
  local_2c[0] = &QHashData::shared_null;
  local_38 = pQVar1;
  FUN_41986784(local_2c);
  FUN_41986784(&local_30);
  FUN_41987550(&local_30,&local_3c);
  FUN_41987ebc(&local_30,&local_38);
  pQVar1 = local_34;
  local_2c[0] = &QHashData::shared_null;
  local_34 = local_30;
  local_30 = pQVar1;
  FUN_41986784(local_2c);
  FUN_41986784(&local_30);
  FUN_41987f60(&local_3c,&local_34);
  FUN_41987f60(&local_38,&local_34);
  pvVar2 = operator_new(0x18);
  FUN_419865c8();
  FUN_41987542(&local_3c);
  pNVar3 = (Node *)QHashData::firstNode(local_3c);
  while( true ) {
    FUN_41987542(&local_3c);
    if (pNVar3 == (Node *)local_3c) break;
    local_30 = *(QHashData **)(pNVar3 + 8);
    if (local_30 != (QHashData *)0x0) {
      local_30 = local_30 + 4;
    }
    local_2c[0] = (undefined4 *)&DAT_3f800000;
    FUN_41986c48(pvVar2,&local_30,local_2c);
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  }
  FUN_41987542(&local_38);
  pNVar3 = (Node *)QHashData::firstNode(local_38);
  while( true ) {
    FUN_41987542(&local_38);
    if (local_38 == (QHashData *)pNVar3) break;
    local_30 = *(QHashData **)(pNVar3 + 8);
    if (local_30 != (QHashData *)0x0) {
      local_30 = local_30 + 4;
    }
    local_2c[0] = (undefined4 *)0xbf800000;
    FUN_41986c48(pvVar2,&local_30,local_2c);
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  }
  FUN_41986784(&local_34);
  FUN_41986784(&local_38);
  FUN_41986784(&local_3c);
  return pvVar2;
}
