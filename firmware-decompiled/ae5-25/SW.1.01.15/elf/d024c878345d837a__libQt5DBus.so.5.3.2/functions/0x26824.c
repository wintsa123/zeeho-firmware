// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023420、FUN_00024ad8、FUN_0002aa80、FUN_0002be4e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026824
// 地址：0x26824
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026824(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_2 + 0xc;
  FUN_00023420(iVar4);
  iVar3 = *(int *)(param_2 + 0xc) + *(int *)(*(int *)(param_2 + 0xc) + 0xc);
  while( true ) {
    FUN_00023420(iVar4);
    iVar1 = FUN_00024ad8(*(undefined4 *)(param_2 + 0xc));
    if (iVar3 == iVar1) break;
    FUN_00026824(param_1,iVar3);
    iVar1 = FUN_0002aa80(iVar3);
    iVar2 = iVar3 + 0x10;
    if (iVar1 == 0) {
      iVar2 = FUN_0002be4e(iVar4,iVar3);
    }
    iVar3 = iVar2;
  }
  if (*(int *)(param_2 + 4) == param_1) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}
