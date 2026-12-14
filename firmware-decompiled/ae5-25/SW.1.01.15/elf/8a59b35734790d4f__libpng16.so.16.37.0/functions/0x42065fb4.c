// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x804、0x1004。
// 名称：FUN_42065fb4
// 地址：0x42065fb4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42065fb4(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;

  if (*(char *)(param_1 + 8) == '\0') {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 != 0) {
      pbVar6 = param_2;
      do {
        pbVar2 = pbVar6 + 1;
        *pbVar6 = ~*pbVar6;
        pbVar6 = pbVar2;
      } while (param_2 + iVar4 != pbVar2);
      return;
    }
  }
  else if (*(short *)(param_1 + 8) == 0x804) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 != 0) {
      uVar5 = 0;
      do {
        param_2[uVar5] = ~param_2[uVar5];
        uVar5 = uVar5 + 2;
      } while (uVar5 < uVar1);
      return;
    }
  }
  else if (*(short *)(param_1 + 8) == 0x1004) {
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 != (byte *)0x0) {
      pbVar2 = param_2 + 4;
      do {
        pbVar3 = pbVar2 + 4;
        pbVar2[-4] = ~pbVar2[-4];
        pbVar2[-3] = ~pbVar2[-3];
        pbVar2 = pbVar3;
      } while (pbVar3 + (-4 - (int)param_2) < pbVar6);
    }
    return;
  }
  return;
}
