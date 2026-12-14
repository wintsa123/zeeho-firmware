// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d4d0
// 地址：0x1d4d0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d4d0(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    puVar4 = (undefined1 *)(param_2 + param_1[1]);
    iVar5 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar5 != iVar6; iVar5 = iVar5 + 1) {
        uVar1 = puVar4[-1];
        puVar4[-1] = puVar4[-2];
        puVar4[-2] = puVar4[-3];
        puVar4[-3] = puVar4[-4];
        puVar4 = puVar4 + -4;
        *puVar4 = uVar1;
      }
    }
    else {
      for (; iVar5 != iVar6; iVar5 = iVar5 + 1) {
        uVar1 = puVar4[-1];
        uVar2 = puVar4[-2];
        puVar4[-1] = puVar4[-3];
        puVar4[-2] = puVar4[-4];
        puVar4[-3] = puVar4[-5];
        puVar4[-4] = puVar4[-6];
        uVar3 = puVar4[-7];
        puVar4[-7] = uVar1;
        puVar4[-5] = uVar3;
        puVar4[-6] = puVar4[-8];
        puVar4 = puVar4 + -8;
        *puVar4 = uVar2;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    puVar4 = (undefined1 *)(param_2 + param_1[1]);
    iVar5 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar5 != iVar6; iVar5 = iVar5 + 1) {
        uVar1 = puVar4[-1];
        puVar4[-1] = puVar4[-2];
        puVar4 = puVar4 + -2;
        *puVar4 = uVar1;
      }
    }
    else {
      for (; iVar5 != iVar6; iVar5 = iVar5 + 1) {
        uVar1 = puVar4[-1];
        uVar2 = puVar4[-2];
        puVar4[-1] = puVar4[-3];
        puVar4[-3] = uVar1;
        puVar4[-2] = puVar4[-4];
        puVar4 = puVar4 + -4;
        *puVar4 = uVar2;
      }
    }
  }
  return;
}
