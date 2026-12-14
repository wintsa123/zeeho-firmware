// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_000846fc、FUN_00084704、FUN_0008470c、FUN_0008471c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d24
// 地址：0x83d24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083d24(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  iVar2 = FUN_0008451a();
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x124) != 0) {
      FUN_000846fc(uVar1);
    }
    if (*(int *)(iVar2 + 0x128) != 0) {
      FUN_00084704(uVar1);
    }
    if (*(int *)(iVar2 + 0x130) != 0) {
      FUN_0008470c(uVar1);
    }
    if (*(int *)(iVar2 + 0x13c) != 0) {
      FUN_0008471c(uVar1,0);
    }
    if (*(int *)(iVar2 + 300) != 0) {
      FUN_00084714(uVar1);
    }
    if (*(int *)(iVar2 + 0x134) != 0) {
      FUN_00084724(uVar1);
      return;
    }
  }
  return;
}
