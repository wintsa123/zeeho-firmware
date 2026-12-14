// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158d14e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158d184
// 地址：0x4158d184
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d184(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2;
  while (iVar1 = param_2 - param_1 >> 2, param_4 * 2 <= iVar1) {
    iVar3 = param_1 + param_4 * 8;
    iVar1 = param_1 + param_4 * 4;
    param_3 = FUN_4158d14e(param_1,iVar1,iVar1,iVar3,param_3,iVar2);
    param_1 = iVar3;
  }
  if (iVar1 <= param_4) {
    param_4 = iVar1;
  }
  iVar2 = param_1 + param_4 * 4;
  FUN_4158d14e(param_1,iVar2,iVar2,param_2);
  return;
}
