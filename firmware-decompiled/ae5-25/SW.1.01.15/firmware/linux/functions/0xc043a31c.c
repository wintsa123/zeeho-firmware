// 功能：准备简单等待：关中断下设置当前任务状态，并把 swait_queue 节点插入简单等待队列尾部。
// 名称：prepare_to_swait
// 地址：0xc043a31c
// 组件：Linux
// 反编译器：Ghidra 12.2

void prepare_to_swait(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 auStack_88 [128];

  disableIRQinterrupts();
  puVar1 = param_2 + 1;
  *param_2 = *(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  puVar2 = (undefined4 *)param_2[1];
  bVar3 = puVar1 == puVar2;
  if (bVar3) {
    puVar2 = (undefined4 *)*param_1;
  }
  if (bVar3) {
    puVar2[1] = puVar1;
    param_2[1] = puVar2;
    param_2[2] = param_1;
    *param_1 = (int)puVar1;
  }
  **(undefined4 **)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) = param_3;
  return;
}
