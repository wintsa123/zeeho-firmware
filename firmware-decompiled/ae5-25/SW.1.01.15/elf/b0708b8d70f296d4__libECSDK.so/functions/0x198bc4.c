// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019839c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00198bc4
// 地址：0x198bc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00198bc4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_14 [2];

  if (*(int *)(param_1 + 0xb4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    local_14[0] = -1;
  }
  else {
    FUN_0019839c(param_1 + 0x5c,local_14);
    if (-1 < local_14[0]) {
      iVar2 = *(int *)(param_1 + 0x5c);
      if ((*(int *)(iVar2 + 0x10) == *(int *)(param_1 + 0xbc)) &&
         (*(int *)(iVar2 + 0x14) == *(int *)(param_1 + 0xc0))) {
        return;
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_1 + 0xc0) = uVar1;
      (**(code **)(param_1 + 0xb4))(param_1,local_14[0],*(undefined4 *)(param_1 + 0xb8));
      return;
    }
  }
  if ((*(int *)(param_1 + 0xbc) == 0) && (*(int *)(param_1 + 0xc0) == 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  (**(code **)(param_1 + 0xb4))(param_1,0xffffffff,*(undefined4 *)(param_1 + 0xb8));
  return;
}
