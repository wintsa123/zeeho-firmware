// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：__remove_assoc_queue
// 地址：0xc04af374
// 组件：Linux
// 反编译器：Ghidra 12.2

void __remove_assoc_queue(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_1[0xb];
  piVar2 = (int *)param_1[0xc];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0xb] = (int)(param_1 + 0xb);
  param_1[0xc] = (int)(param_1 + 0xb);
  if (param_1[0xd] == 0) {
    warn_slowpath_null("fs/buffer.c",0x1e3);
  }
  if (*param_1 << 0x14 < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1[0xd] + 0x30) = *(uint *)(param_1[0xd] + 0x30) | 1;
  }
  param_1[0xd] = 0;
  return;
}
