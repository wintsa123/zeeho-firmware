// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f7a、FUN_000204c8、notification、FUN_000d5814，使用字符串 "System resume notification (slept %d seconds)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e164
// 地址：0x1e164
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e164(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int *local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  if (param_1[0x16] == 0) {
    iVar1 = -1;
  }
  else {
    FUN_00024f7a(&local_18);
    iVar1 = (int)local_18 - param_1[0x16];
  }
  FUN_000204c8(2,"System resume notification (slept %d seconds)",iVar1);
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    pcVar2 = *(code **)(*(int *)(iVar1 + 0x1a8) + 0x134);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(iVar1 + 0x128));
    }
    if (*(int *)(iVar1 + 0x1c0) == 0) {
      FUN_000d5814(iVar1,0,100000);
    }
  }
  return;
}
