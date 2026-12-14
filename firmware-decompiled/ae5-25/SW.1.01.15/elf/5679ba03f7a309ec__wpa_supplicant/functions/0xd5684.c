// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d52e8、FUN_000c9be6、FUN_00020ea6、FUN_000d545e、FUN_000d5476，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d5684
// 地址：0xd5684
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5684(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int local_28;
  undefined1 auStack_24 [20];

  local_28 = 0;
  if (*(int *)(param_1 + 0xb4c) == 3) {
    iVar4 = 4;
  }
  else {
    iVar4 = 0;
  }
  FUN_000d52e8(param_1,iVar4);
  iVar1 = FUN_000c9be6(param_1,auStack_24,0x12);
  if ((0 < iVar1) && (iVar2 = FUN_00020ea6(&local_28,iVar1), iVar2 == 0)) {
    FUN_000d545e(local_28,auStack_24,iVar1);
  }
  if (iVar4 == 4) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0x38;
  }
  iVar1 = *(int *)(iVar4 + param_1 + 0xda4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (iVar1 = FUN_00020ea6(&local_28), iVar1 == 0))
  {
    FUN_000d5476(local_28,*(undefined4 *)(iVar4 + param_1 + 0xda4));
  }
  if (local_28 != 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x274);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(local_28 + 8),
                *(undefined4 *)(local_28 + 4));
    }
  }
  FUN_00020f40(local_28);
  return;
}
