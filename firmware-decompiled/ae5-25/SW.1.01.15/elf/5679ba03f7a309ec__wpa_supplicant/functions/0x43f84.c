// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000439d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043f84
// 地址：0x43f84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043f84(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x424) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000439d8();
    uVar1 = 0;
  }
  return uVar1;
}
