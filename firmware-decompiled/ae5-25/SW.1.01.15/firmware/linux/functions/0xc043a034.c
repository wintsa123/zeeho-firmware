// 功能：以独占方式准备等待：与 prepare_to_wait 类似，但给 wait 节点设置 WQ_FLAG_EXCLUSIVE 标志后再入队。
// 名称：prepare_to_wait_exclusive
// 地址：0xc043a034
// 组件：Linux
// 反编译器：Ghidra 12.2

void prepare_to_wait_exclusive(uint param_1,uint *param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined1 auStack_88 [128];

  puVar1 = param_2 + 3;
  *param_2 = *param_2 | 1;
  disableIRQinterrupts();
  if (puVar1 == (uint *)param_2[3]) {
    piVar2 = *(int **)(param_1 + 4);
    *(uint **)(param_1 + 4) = puVar1;
    param_2[3] = param_1;
    param_2[4] = (uint)piVar2;
    *piVar2 = (int)puVar1;
  }
  **(undefined4 **)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) = param_3;
  return;
}
