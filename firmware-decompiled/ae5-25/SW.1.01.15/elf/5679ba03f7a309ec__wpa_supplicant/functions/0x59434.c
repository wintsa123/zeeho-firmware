// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fc。
// 名称：FUN_00059434
// 地址：0x59434
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059434(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)(param_1 + 0x40);
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 0x3fc) == iVar3) {
      return 0;
    }
    if (*(byte *)(piVar1 + -0x10) == param_2) {
      pbVar2 = (byte *)(piVar1 + -0x10);
      for (iVar4 = 0; *piVar1 != iVar4; iVar4 = iVar4 + 1) {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == param_3) {
          return 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 0x11;
  } while( true );
}
