// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00020fdc、FUN_00020f40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021006
// 地址：0x21006
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00021006(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1;
  if (param_2 != 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
    }
    iVar1 = FUN_00020e90(*(int *)(param_2 + 4) + iVar1);
    if (iVar1 != 0) {
      if (param_1 != 0) {
        FUN_00020fdc(iVar1,param_1);
      }
      FUN_00020fdc(iVar1,param_2);
    }
    FUN_00020f40(param_1);
    FUN_00020f40(param_2);
  }
  return iVar1;
}
