// 功能：释放 devres 节点结构本身：检查节点链表标记后调用 kfree 归还内存，不执行资源回调。
// 名称：devres_free
// 地址：0xc0587728
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((int *)(param_1 + -0x10) != *(int **)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    devres_free_part_0();
  }
  kfree();
  return;
}
