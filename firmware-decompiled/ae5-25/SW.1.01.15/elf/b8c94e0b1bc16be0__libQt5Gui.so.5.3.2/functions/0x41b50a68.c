// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b50a68
// 地址：0x41b50a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b50a68(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = ((int)param_3 >> 8) - (param_2 >> 8);
  if (0 < iVar2) {
    puVar1 = (uint *)(param_1 + ((int)param_3 >> 8) * 4);
    puVar3 = puVar1 + -iVar2;
    uVar4 = param_4 + ((int)(param_5 * (~param_3 & 0xff)) >> 8);
    do {
      puVar1 = puVar1 + -1;
      uVar5 = *puVar1;
      uVar4 = uVar4 - param_5;
      if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
          (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
        uVar5 = uVar4;
      }
      *puVar1 = uVar5;
    } while (puVar1 != puVar3);
  }
  return;
}
