// 功能：初始化 socket/sk 公共字段：建立链表头、初始化定时器与锁等待队列，设置收发缓冲上限、协议/类型、默认回调和 sock 关联。
// 名称：sock_init_data
// 地址：0xc0618b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_init_data(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(int *)(param_2 + 0x7c) = param_2 + 0x7c;
  *(int *)(param_2 + 0x80) = param_2 + 0x7c;
  *(undefined4 *)(param_2 + 0xdc) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x194) = 0;
  *(int *)(param_2 + 0xd4) = param_2 + 0xd4;
  *(int *)(param_2 + 0xd8) = param_2 + 0xd4;
  *(int *)(param_2 + 0x11c) = param_2 + 0x11c;
  *(int *)(param_2 + 0x120) = param_2 + 0x11c;
  init_timer_key(param_2 + 0x154,0,0);
  *(int *)(param_2 + 0x184) = param_1;
  *(undefined4 *)(param_2 + 0xe8) = 0x24000c0;
  *(undefined4 *)(param_2 + 0xac) = 0x28000;
  *(undefined4 *)(param_2 + 0xd0) = 0x28000;
  *(undefined1 *)(param_2 + 0x12) = 7;
  *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x100;
  if (param_1 == 0) {
    *(undefined4 *)(param_2 + 0xb4) = 0;
  }
  else {
    *(undefined2 *)(param_2 + 0xe2) = *(undefined2 *)(param_1 + 4);
    *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0x14) = param_2;
  }
  *(undefined4 *)(param_2 + 0x1a4) = 0xc0618cdd;
  *(undefined4 *)(param_2 + 0x170) = 0xc4653600;
  *(undefined4 *)(param_2 + 0x174) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0x1a8) = 0xc0618d51;
  *(undefined4 *)(param_2 + 0x1ac) = 0xc0618cf9;
  *(undefined4 *)(param_2 + 0x1b0) = 0xc0618ca9;
  *(undefined4 *)(param_2 + 0x1b8) = 0xc0617f25;
  *(undefined4 *)(param_2 + 0x18c) = 0;
  *(undefined2 *)(param_2 + 400) = 0;
  *(undefined4 *)(param_2 + 0x144) = 0;
  *(undefined4 *)(param_2 + 0x148) = 0;
  *(undefined4 *)(param_2 + 0x19c) = 0;
  *(undefined4 *)(param_2 + 0x178) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0x198) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xec) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xf0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x114) = 1;
  *(undefined4 *)(param_2 + 0x14c) = 0x7fffffff;
  *(undefined4 *)(param_2 + 0x150) = 0x7fffffff;
  *(undefined4 *)(param_2 + 100) = 1;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  return;
}
