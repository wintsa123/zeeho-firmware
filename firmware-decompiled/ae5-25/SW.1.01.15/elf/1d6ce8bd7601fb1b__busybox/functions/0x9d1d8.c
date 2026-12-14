// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f66c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d1d8
// 地址：0x9d1d8
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0009d1d8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char extraout_r2;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar1 = (uint)uVar3;
    if (iVar2 == 0) break;
    FUN_0008f66c(uVar1,iVar2,10,0);
    param_3 = param_3 + -1;
    *param_3 = extraout_r2 + '0';
    uVar3 = FUN_0008f66c(uVar1,iVar2,10,0);
  }
  while (uVar1 != 0) {
    param_3 = param_3 + -1;
    *param_3 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
    uVar1 = uVar1 / 10;
  }
  return param_3;
}
