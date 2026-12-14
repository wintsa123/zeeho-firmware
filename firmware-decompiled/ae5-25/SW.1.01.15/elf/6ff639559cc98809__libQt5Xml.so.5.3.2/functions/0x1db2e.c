// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、QHashData::previousNode、FUN_00021d6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001db2e
// 地址：0x1db2e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001db2e(int param_1,Node *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  Node *local_14;
  undefined4 uStack_10;

  if ((int)param_2 < *(int *)(*(QHashData **)(param_1 + 4) + 0xc)) {
    local_14 = param_2;
    uStack_10 = param_3;
    local_14 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 4));
    if ((int)param_2 < 1) {
      while (param_2 = param_2 + 1, param_2 != (Node *)0x1) {
        local_14 = (Node *)QHashData::previousNode(local_14);
      }
    }
    else {
      while (bVar2 = param_2 != (Node *)0x0, param_2 = param_2 + -1, bVar2) {
        FUN_00021d6a(&local_14);
      }
    }
    uVar1 = *(undefined4 *)(local_14 + 0xc);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
