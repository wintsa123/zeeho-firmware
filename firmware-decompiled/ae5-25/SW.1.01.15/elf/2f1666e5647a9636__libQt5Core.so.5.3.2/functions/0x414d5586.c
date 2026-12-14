// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5492、FUN_414d4618，根据条件分支处理，返回处理结果。
// 名称：FUN_414d5586
// 地址：0x414d5586
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414d5586(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_414d5492(param_1,param_2,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    if (-1 < iVar1) {
      FUN_414d4618(param_1,iVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}
