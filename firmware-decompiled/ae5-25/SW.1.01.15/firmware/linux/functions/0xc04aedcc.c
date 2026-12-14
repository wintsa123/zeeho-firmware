// 功能：把 pin 插入挂载对象的两级链表：若挂载关联块设备(sb? param_2+4 指向对象且 +0x2b0 非空)则把 pin 的组节点(pin+0xc)插入该对象的 pin 链表头，再把 pin 的挂载节点(pin+0x14)插入 param_2+0x90 链表头；否则只做后者。
// 名称：pin_insert
// 地址：0xc04aedcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_insert(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 + 0x2b0 == 0) {
    iVar1 = *(int *)(param_2 + 0x90);
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = param_1 + 0x14;
    }
    *(int *)(param_2 + 0x90) = param_1 + 0x14;
    *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x2b0);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = param_1 + 0xc;
  }
  *(int *)(iVar1 + 0x2b0) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = iVar1 + 0x2b0;
  iVar1 = *(int *)(param_2 + 0x90);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x14;
  }
  *(int *)(param_2 + 0x90) = param_1 + 0x14;
  *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
  return;
}
