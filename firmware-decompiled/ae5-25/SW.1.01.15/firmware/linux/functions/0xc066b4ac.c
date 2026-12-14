// 功能：遍历下一个已建立连接：递增桶计数，从当前 sock 的哈希链表后继寻找同协议条目；到桶末尾则退出 bh 区并调用 established_get_first 进入后续桶。
// 名称：established_get_next
// 地址：0xc066b4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int * established_get_next(int param_1,int param_2)

{
  int *piVar1;
  short *psVar2;

  psVar2 = *(short **)(param_1 + 0x48);
  *(int *)(psVar2 + 0xc) = *(int *)(psVar2 + 0xc) + 1;
  *(int *)(psVar2 + 8) = *(int *)(psVar2 + 8) + 1;
  piVar1 = *(int **)(param_2 + 0x54);
  if ((-1 < (int)piVar1 << 0x1f) && (piVar1 != (int *)0x54)) {
    do {
      if ((short)piVar1[-0x11] == *psVar2) {
        return piVar1 + -0x15;
      }
      piVar1 = (int *)*piVar1;
    } while (-1 < (int)piVar1 << 0x1f);
  }
  __local_bh_enable_ip(0xc066b4e0,0x200);
  *(int *)(psVar2 + 6) = *(int *)(psVar2 + 6) + 1;
  piVar1 = (int *)established_get_first(param_1);
  return piVar1;
}
