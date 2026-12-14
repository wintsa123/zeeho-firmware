// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000599f4、FUN_0007c434、FUN_0007c53c、FUN_0007c488，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00059a40
// 地址：0x59a40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00059a40(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_000599f4();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(param_1 + 0x164) == 0) {
    iVar2 = FUN_0007c434(*(undefined4 *)(param_1 + 0x174));
    sVar1 = *(short *)(*(int *)(param_1 + 0x178) + 0x224);
    iVar3 = (int)sVar1 * *(short *)(param_1 + 0x15a) * 8;
    if (sVar1 * -0x50 + 0x100 < iVar3 - iVar2) {
      iVar2 = (iVar3 >> 1) - iVar2;
      if (iVar2 < 0x50) {
        iVar2 = 0x50;
      }
      if (iVar2 < 800) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = -800;
      }
      FUN_0007c53c(*(undefined4 *)(param_1 + 0x174),iVar2);
      *(undefined4 *)(param_1 + 0x16c) = 1;
    }
  }
  FUN_0007c488(*(undefined4 *)(param_1 + 0x174),param_2,param_3);
  return 0;
}
