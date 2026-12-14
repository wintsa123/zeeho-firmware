// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 service_utils::AccWorkQueue::start、operator_new__、AccThread::setPriority、AccThread::start，操作全局量 PTR__AccWorkQueueThread_00022ed4，根据条件分支处理，包含循环遍历。
// 名称：start
// 地址：0x11e60
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueue::start() */

uint __thiscall service_utils::AccWorkQueue::start(AccWorkQueue *this)

{
  uint uVar1;
  undefined4 *puVar2;
  AccThread *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(this + 0x54);
  if (uVar4 < 0x6666667) {
    uVar1 = uVar4 * 0x14 + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x14;
  puVar2[1] = uVar4;
  puVar3 = puVar2 + 2;
  while( true ) {
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) break;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 0xffffffff;
    puVar3[4] = 0;
    *puVar3 = &PTR__AccWorkQueueThread_00022ed4;
    puVar3 = puVar3 + 5;
  }
  uVar4 = 1;
  *(undefined4 **)(this + 0x50) = puVar2 + 2;
  for (iVar5 = 0; iVar5 < *(int *)(this + 0x54); iVar5 = iVar5 + 1) {
    AccThread::setPriority(*(int *)(this + 0x50) + iVar5 * 0x14);
    this_00 = (AccThread *)(*(int *)(this + 0x50) + iVar5 * 0x14);
    *(AccWorkQueue **)(this_00 + 0x10) = this;
    uVar1 = AccThread::start(this_00);
    uVar4 = uVar4 & uVar1;
  }
  return uVar4;
}
