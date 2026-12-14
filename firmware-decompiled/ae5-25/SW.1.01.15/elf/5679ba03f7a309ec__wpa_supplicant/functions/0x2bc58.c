// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bc58
// 地址：0x2bc58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bc58(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 4);
    uVar1 = *(undefined4 *)(param_3 + 8);
  }
  FUN_00020888(param_1,param_2,uVar1,uVar2);
  return;
}
