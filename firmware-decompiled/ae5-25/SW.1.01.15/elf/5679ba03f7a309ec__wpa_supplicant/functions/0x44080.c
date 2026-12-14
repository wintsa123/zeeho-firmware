// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202fa，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00044080
// 地址：0x44080
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00044080(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x3e4);
  uVar1 = *(byte *)(param_2 + 0x68) & 1;
  if ((*(byte *)(param_2 + 0x68) & 1) != 0) {
    uVar1 = param_2 + 0x66;
  }
  (*(code *)puVar2[0xe])
            (*puVar2,*(undefined4 *)(param_2 + 0x70),param_2 + 0x60,param_2 + 4,uVar1,param_2);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  (**(code **)(param_1 + 0xc))(param_2,*(undefined4 *)(param_1 + 0x14),param_3);
  FUN_000202fa(param_2,0x7c);
  return;
}
