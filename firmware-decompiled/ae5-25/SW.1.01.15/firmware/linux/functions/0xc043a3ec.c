// 功能：可中断的简单等待准备：调用 prepare_to_swait 设置状态入队，并检查 signal_pending，有信号时返回 -ERESTARTSYS。
// 名称：prepare_to_swait_event
// 地址：0xc043a3ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepare_to_swait_event(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_88 [128];

  if ((((param_3 & 0x81) == 0) ||
      (iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc),
      -1 < **(int **)(iVar1 + 4) << 0x1f)) ||
     ((-1 < (int)(param_3 << 0x1f) && (-1 < *(int *)(iVar1 + 0x360) << 0x17)))) {
    prepare_to_swait();
    return 0;
  }
  return 0xfffffe00;
}
