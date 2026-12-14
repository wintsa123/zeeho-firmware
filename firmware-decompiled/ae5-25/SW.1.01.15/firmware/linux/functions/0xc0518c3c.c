// 功能：按名称查找已注册的 I/O 调度器：遍历全局 elevator 链表，用 strcmp 比较类型名，找到后返回 elevator_type 指针，否则返回空。
// 名称：elevator_find
// 地址：0xc0518c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * elevator_find(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c081c4d4;
  if ((undefined4 **)DAT_c081c4d4 != &DAT_c081c4d4) {
    do {
      iVar1 = strcmp((char *)(puVar2 + -0xb),param_1);
      if (iVar1 == 0) {
        return puVar2 + -0x24;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081c4d4);
  }
  return (undefined4 *)0x0;
}
