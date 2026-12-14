// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec14，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0009ec58
// 地址：0x9ec58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ec58(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 *local_c;

  iVar1 = *(int *)*param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_1;
  if ((iVar1 == 0) || (*(code **)(iVar1 + 0x10) == (code *)0x0)) {
    FUN_0009ec14((int *)*param_1,&local_14);
  }
  else {
    (**(code **)(iVar1 + 0x10))(iVar1,0x9ec15,&local_14,iVar1,param_1);
  }
  return;
}
