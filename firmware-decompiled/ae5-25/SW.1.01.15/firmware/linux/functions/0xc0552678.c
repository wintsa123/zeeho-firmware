// 功能：tty 延迟释放工作函数：从 work 定位 tty，调用 ops->cleanup、递减 driver 引用并 module_put，摘除 tty 链表节点，释放 pid 与 tty 结构
// 名称：release_one_tty
// 地址：0xc0552678
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_one_tty(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  puVar3 = (undefined4 *)(param_1 + -0x154);
  iVar4 = *(int *)(param_1 + -0x148);
  pcVar2 = *(code **)(*(int *)(param_1 + -0x144) + 0x18);
  uVar5 = *(undefined4 *)(iVar4 + 0xc);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(puVar3);
  }
  *puVar3 = 0;
  tty_driver_kref_put(iVar4);
  module_put(uVar5);
  iVar4 = *(int *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x1c);
  *(int **)(iVar4 + 4) = piVar1;
  *piVar1 = iVar4;
  *(int *)(param_1 + 0x18) = param_1 + 0x18;
  *(int *)(param_1 + 0x1c) = param_1 + 0x18;
  put_pid(*(undefined4 *)(param_1 + -0x48));
  put_pid(*(undefined4 *)(param_1 + -0x44));
  free_tty_struct(puVar3);
  return;
}
