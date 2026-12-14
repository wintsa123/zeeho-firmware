// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::nextNode、FUN_00012870、FUN_000127f8、QObject::~QObject，操作全局量 PTR_LAB_000130e0_1_00024df0、LAB_00012348，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012300
// 地址：0x12300
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012300(QObject *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  Node *pNVar4;
  Node *pNVar5;
  undefined4 local_1c;

  pNVar5 = *(Node **)(param_1 + 0xc);
  iVar2 = *(int *)(pNVar5 + 4);
  iVar1 = *(int *)(pNVar5 + 0x18);
  *(undefined ***)param_1 = &PTR_LAB_000130e0_1_00024df0;
  iVar3 = 0;
  do {
    if (iVar1 == iVar3) goto LAB_00012348;
    iVar3 = iVar3 + 1;
    pNVar4 = *(Node **)(iVar2 + -4 + iVar3 * 4);
    local_1c = param_2;
  } while (pNVar5 == pNVar4);
  do {
    if (*(int **)(pNVar4 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(pNVar4 + 0xc) + 0x10))();
    }
    pNVar4 = (Node *)QHashData::nextNode(pNVar4);
  } while (pNVar5 != pNVar4);
LAB_00012348:
  local_1c = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = &QHashData::shared_null;
  FUN_00012870(&local_1c);
  FUN_00012870(param_1 + 0xc);
  FUN_000127f8(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
