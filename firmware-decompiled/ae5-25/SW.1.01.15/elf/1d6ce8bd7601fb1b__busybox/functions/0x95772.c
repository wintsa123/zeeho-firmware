// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a4f8、FUN_0009bf00、FUN_0005a620，根据条件分支处理。
// 名称：FUN_00095772
// 地址：0x95772
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095772(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_1 != 0) && (iVar1 = FUN_0005a4f8(param_1[4],0x74), iVar1 == 0)) {
    FUN_0009bf00(*param_1,0xf);
    param_1[2] = param_1[2] | 1;
    FUN_0005a620(param_1);
  }
  if (param_1[3] == 1) {
    FUN_0009bf00(*param_1,0x12);
    uVar2 = 100;
  }
  else {
    if (param_1[3] != 2) {
      return;
    }
    FUN_0009bf00(*param_1,0x12);
    uVar2 = 0x78;
  }
  FUN_0005a4f8(param_1[4],uVar2);
  return;
}
