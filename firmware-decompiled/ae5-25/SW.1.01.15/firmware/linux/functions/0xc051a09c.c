// 功能：获取队列引用以便继续使用：队列已标死亡时返回失败，否则通过 kobject_get 增加队列对象引用并报告成功。
// 名称：blk_get_queue
// 地址：0xc051a09c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_get_queue(int param_1)

{
  if ((~(*(uint *)(param_1 + 0x204) >> 5) & 1) == 0) {
    return 0;
  }
  kobject_get(param_1 + 0x214);
  return 1;
}
