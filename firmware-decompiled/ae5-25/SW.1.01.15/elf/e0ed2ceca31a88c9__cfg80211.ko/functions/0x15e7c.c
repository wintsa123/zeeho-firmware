// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015db8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015e7c
// 地址：0x15e7c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00015e7c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;

  piVar1 = (int *)(param_1 + 0x78);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar5 = 0;
    piVar4 = (int *)*piVar3;
    do {
      if (((piVar3[0xc] == 0) && (piVar3[10] - param_2 < 0)) &&
         (iVar2 = FUN_00015db8(param_1), iVar2 != 0)) {
        iVar5 = iVar2;
      }
      bVar6 = piVar4 != piVar1;
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar6);
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    }
  }
  return;
}
