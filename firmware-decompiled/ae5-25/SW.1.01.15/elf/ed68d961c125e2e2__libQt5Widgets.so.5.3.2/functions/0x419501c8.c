// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41950176，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419501c8
// 地址：0x419501c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419501c8(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_3;
  while (iVar1 = param_2 - param_1 >> 3, param_4 * 2 <= iVar1) {
    iVar2 = param_1 + param_4 * 0x10;
    iVar1 = param_1 + param_4 * 8;
    param_3 = FUN_41950176(param_1,iVar1,iVar1,iVar2,param_3,param_5,uVar3);
    param_1 = iVar2;
  }
  if (iVar1 <= param_4) {
    param_4 = iVar1;
  }
  iVar1 = param_1 + param_4 * 8;
  FUN_41950176(param_1,iVar1,iVar1,param_2,param_3,param_5,uVar3);
  return;
}
