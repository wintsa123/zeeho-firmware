// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201e700、FUN_4201e6f8、FUN_4202cf24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201ec00
// 地址：0x4201ec00
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201ec00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + param_2 * 4;
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 == -1) {
    FUN_4201e700();
    iVar3 = *(int *)(iVar2 + 0x10);
  }
  if (iVar3 != -2) {
    uVar1 = FUN_4201e6f8(param_1);
    FUN_4202cf24(param_1,iVar3,param_3,param_4,uVar1,0);
  }
  return iVar3 != -2;
}
