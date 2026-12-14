// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSocketNotifier::setEnabled、FUN_414d5462、FUN_414e7a48、inotify_rm_watch、QHashData::nextNode，操作全局量 PTR_LAB_415da5cc_1_41788b48、PTR_LAB_415da3cc_1_41788a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157c57e
// 地址：0x4157c57e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4157c57e(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  QObject *local_28;
  int local_24;
  Node *local_20;
  Node *pNStack_1c;

  *(undefined ***)param_1 = &PTR_LAB_415da5cc_1_41788b48;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = (Node *)param_3;
  pNStack_1c = (Node *)param_4;
  QSocketNotifier::setEnabled((QSocketNotifier *)(param_1 + 0x14),false);
  local_28 = *(QObject **)(param_1 + 0xc);
  FUN_414d5462((Node *)(local_28 + 8));
  if (-1 < (int)((uint)(byte)*(Node *)(local_28 + 0x20) << 0x1f)) {
    FUN_414e7a48(&local_28);
  }
  iVar3 = 0;
  local_24 = 0;
  do {
    if (*(int *)(local_28 + 0x18) == iVar3) {
      local_20 = (Node *)local_28;
      break;
    }
    iVar3 = iVar3 + 1;
    local_20 = *(Node **)(*(int *)(local_28 + 4) + -4 + iVar3 * 4);
  } while (local_28 == (QObject *)local_20);
  pNStack_1c = (Node *)local_28;
  while( true ) {
    if (local_24 != 0) break;
    if (local_20 == pNStack_1c) break;
    uVar2 = *(uint *)(local_20 + 0xc);
    uVar1 = (int)uVar2 >> 0x1f;
    local_24 = 1;
    do {
      inotify_rm_watch(*(int *)(param_1 + 8),(uVar2 ^ uVar1) - uVar1);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_20 = (Node *)QHashData::nextNode(local_20);
  }
  local_24 = local_24 + 1;
  FUN_4157c680(&local_28);
  close(*(int *)(param_1 + 8));
  QSocketNotifier::~QSocketNotifier((QSocketNotifier *)(param_1 + 0x14));
  FUN_4157c6b0(param_1 + 0x10);
  FUN_4157c680(param_1 + 0xc);
  *(undefined ***)param_1 = &PTR_LAB_415da3cc_1_41788a80;
  QObject::~QObject(param_1);
  return param_1;
}
