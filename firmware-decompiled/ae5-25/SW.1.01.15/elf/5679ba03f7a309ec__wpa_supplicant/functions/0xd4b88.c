// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eb6c6、FUN_000437b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d4b88
// 地址：0xd4b88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000d4b88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;

  if ((*(uint *)(param_1 + 0x2e4) & 0x4000000) == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar3 = FUN_000eb6c6();
      return uVar3;
    }
  }
  else {
    uVar2 = 0;
    uVar3 = param_3;
    if (*(int *)(param_1 + 0x1b0) != 0) {
      iVar1 = FUN_000437b4();
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 1;
      }
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0xac);
    if (pcVar4 != (code *)0x0) {
      uVar3 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),param_2,param_3,param_4,param_5,uVar2 ^ 1,
                        uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}
