// 功能：实现 xmlTextReaderMoveToNextAttribute：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderMoveToNextAttribute
// 地址：0xa97f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderMoveToNextAttribute(int param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(iVar2 + 4) != 1) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 == (int *)0x0) {
    if (*(int *)(iVar2 + 0x30) != 0) {
      *(int *)(param_1 + 0x44) = *(int *)(iVar2 + 0x30);
      return 1;
    }
    if (*(int *)(iVar2 + 0x2c) == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x44) = *(int *)(iVar2 + 0x2c);
    return 1;
  }
  if (piVar1[1] == 0x12) {
    if (*piVar1 != 0) {
      *(int *)(param_1 + 0x44) = *piVar1;
      return 1;
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  else {
    if (piVar1[1] != 2) {
      return 0;
    }
    iVar2 = piVar1[6];
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x44) = iVar2;
  }
  return (uint)(iVar2 != 0);
}
