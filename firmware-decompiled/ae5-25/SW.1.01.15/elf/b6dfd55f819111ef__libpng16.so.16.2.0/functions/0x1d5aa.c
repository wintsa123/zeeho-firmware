// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d5aa
// 地址：0x1d5aa
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d5aa(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((char)param_1[2] != '\x06') {
    if ((char)param_1[2] == '\x04') {
      iVar2 = 0;
      iVar1 = param_2 + param_1[1];
      if (*(char *)((int)param_1 + 9) == '\b') {
        for (; iVar2 != iVar3; iVar2 = iVar2 + 1) {
          *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
          iVar1 = iVar1 + -2;
        }
        return;
      }
      for (; iVar2 != iVar3; iVar2 = iVar2 + 1) {
        *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
        *(byte *)(iVar1 + -2) = ~*(byte *)(iVar1 + -2);
        iVar1 = iVar1 + -4;
      }
    }
    return;
  }
  iVar2 = 0;
  iVar1 = param_2 + param_1[1];
  if (*(char *)((int)param_1 + 9) == '\b') {
    for (; iVar2 != iVar3; iVar2 = iVar2 + 1) {
      *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
      iVar1 = iVar1 + -4;
    }
    return;
  }
  for (; iVar2 != iVar3; iVar2 = iVar2 + 1) {
    *(byte *)(iVar1 + -1) = ~*(byte *)(iVar1 + -1);
    *(byte *)(iVar1 + -2) = ~*(byte *)(iVar1 + -2);
    iVar1 = iVar1 + -8;
  }
  return;
}
