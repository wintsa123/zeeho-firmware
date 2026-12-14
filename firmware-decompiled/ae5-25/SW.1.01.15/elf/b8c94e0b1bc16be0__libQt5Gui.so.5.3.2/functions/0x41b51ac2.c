// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_41b51ac2
// 地址：0x41b51ac2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51ac2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;

  if (param_4 >> 8 <= param_2) {
    param_2 = param_4 >> 8;
  }
  if (param_3 >> 8 < 0) {
    iVar3 = param_2;
  }
  else {
    iVar3 = param_2 - (param_3 >> 8);
  }
  if (0 < iVar3) {
    puVar1 = (uint *)(param_1 + param_2 * 4);
    puVar4 = puVar1 + -iVar3;
    uVar5 = param_5 + (param_6 * ((param_2 * 0x100 - param_4) + 0xff) >> 8);
    do {
      puVar1 = puVar1 + -1;
      uVar2 = *puVar1;
      uVar5 = uVar5 - param_6;
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <
          (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
        uVar2 = uVar5;
      }
      *puVar1 = uVar2;
    } while (puVar4 != puVar1);
  }
  return;
}
