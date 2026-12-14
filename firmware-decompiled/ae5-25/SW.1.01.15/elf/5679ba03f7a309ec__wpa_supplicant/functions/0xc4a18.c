// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c49d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c4a18
// 地址：0xc4a18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c4a18(int param_1,undefined4 param_2)

{
  undefined1 uVar1;

  if (param_1 == 0) {
    param_1 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 1);
    param_1 = param_1 + 2;
  }
  FUN_000c49d0(param_1,uVar1,param_2);
  return;
}
