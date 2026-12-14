// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d47c
// 地址：0x1d47c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d47c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar5;
  uint *puVar4;

  if (param_2 < param_3) {
    puVar4 = (uint *)(param_5 + param_2 * 4);
    do {
      puVar5 = puVar4 + 1;
      if (0 < (int)*puVar4) {
        iVar3 = 0;
        do {
          iVar1 = FUN_00019d54(param_6);
          iVar2 = *(int *)(param_1 + 8) * iVar3 + param_2;
          iVar3 = iVar3 + 1;
          *(short *)(param_4 + iVar2 * 2) =
               (short)(iVar1 * 0x400 + 0x200 >> (*puVar4 & 0xff)) + -0x200 +
               *(short *)(param_4 + iVar2 * 2);
        } while (iVar3 < param_7);
      }
      param_2 = param_2 + 1;
      puVar4 = puVar5;
    } while (puVar5 != (uint *)(param_5 + param_3 * 4));
  }
  return;
}
