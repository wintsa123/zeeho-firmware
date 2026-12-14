// 功能：把请求插入调度器红黑树：按请求的扇区键设置 rb_node 并调用 rb_insert_color 维护平衡，供后续按位置查找和排序调度。
// 名称：elv_rb_add
// 地址：0xc0518f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rb_add(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  iVar1 = *param_1;
  piVar2 = param_1;
  if (iVar1 != 0) {
    while( true ) {
      piVar2 = (int *)(iVar1 + 4);
      bVar3 = *(uint *)(iVar1 + -0x14) <= *(uint *)(param_2 + 0x3c);
      if (*(uint *)(param_2 + 0x3c) == *(uint *)(iVar1 + -0x14)) {
        bVar3 = *(uint *)(iVar1 + -0x18) <= *(uint *)(param_2 + 0x38);
      }
      if (!bVar3) {
        piVar2 = (int *)(iVar1 + 8);
      }
      if (*piVar2 == 0) break;
      iVar1 = *piVar2;
    }
  }
  *(int *)(param_2 + 0x50) = iVar1;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *piVar2 = param_2 + 0x50;
  rb_insert_color(param_2 + 0x50,param_1);
  return;
}
