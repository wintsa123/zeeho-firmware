// 功能：从 linkwatch 队列中移除设备：清除 pending 标志、调用 linkwatch_do_dev 处理/清理，并确保设备不再被延迟工作引用。
// 名称：linkwatch_forget_dev
// 地址：0xc0636a70
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_forget_dev(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  disableIRQinterrupts();
  iVar2 = param_1 + 0x2a8;
  if (iVar2 == *(int *)(param_1 + 0x2a8)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x2a8);
  piVar1 = *(int **)(param_1 + 0x2ac);
  *(int **)(iVar3 + 4) = piVar1;
  *piVar1 = iVar3;
  *(int *)(param_1 + 0x2a8) = iVar2;
  *(int *)(param_1 + 0x2ac) = iVar2;
  linkwatch_do_dev();
  return;
}
