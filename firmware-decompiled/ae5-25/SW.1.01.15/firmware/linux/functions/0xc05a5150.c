// 功能：延迟移除 sg 文件私有结构：关中断调整引用计数并将对象挂到待清理链表，调度 sg_remove_sfp_usercontext 工作。
// 名称：sg_remove_sfp
// 地址：0xc05a5150
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_remove_sfp(int param_1)

{
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + -0xe54);
  piVar2 = *(int **)(param_1 + -0xe50);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + -0xe54) = 0x100;
  *(undefined4 *)(param_1 + -0xe50) = 0x200;
  *(undefined4 *)(param_1 + 4) = 0xffffffe0;
  *(int *)(param_1 + 8) = param_1 + 8;
  *(int *)(param_1 + 0xc) = param_1 + 8;
  *(undefined4 *)(param_1 + 0x10) = 0xc05a64f1;
  queue_work_on(1,0,param_1 + 4);
  return;
}
