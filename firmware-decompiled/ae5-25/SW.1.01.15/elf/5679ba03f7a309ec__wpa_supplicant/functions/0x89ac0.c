// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_00090eb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089ac0
// 地址：0x89ac0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00089ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;

  uVar4 = param_4;
  iVar1 = FUN_0008b624();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00090eb6(*(undefined4 *)(iVar1 + 0x20));
  }
  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x51c) + 0xb0), pcVar3 == (code *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x520),param_2,param_3,param_4,param_5,
                      param_1 + 0x11,uVar2,uVar4);
  }
  return uVar2;
}
