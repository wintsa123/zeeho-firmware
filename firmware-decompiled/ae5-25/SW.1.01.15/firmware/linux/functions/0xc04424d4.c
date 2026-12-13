// 功能：功能未能确认；中断管理的创建路径（irq_create_of_mapping），调用 irq_create_fwspec_mapping。
// 名称：irq_create_of_mapping
// 地址：0xc04424d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_create_of_mapping(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [17];

  iStack_50 = *param_1;
  if (iStack_50 != 0) {
    iStack_50 = iStack_50 + 0x10;
  }
  iStack_4c = param_1[1];
  if (0 < iStack_4c) {
    param_1 = param_1 + 1;
    piVar2 = &iStack_4c;
    piVar1 = param_1 + iStack_4c;
    do {
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = *param_1;
    } while (param_1 != piVar1);
  }
  irq_create_fwspec_mapping(&iStack_50);
  return;
}
