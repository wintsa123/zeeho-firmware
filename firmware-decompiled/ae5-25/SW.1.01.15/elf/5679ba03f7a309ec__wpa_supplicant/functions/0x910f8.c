// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090ee6、FUN_000910b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000910f8
// 地址：0x910f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000910f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 auStack_14 [2];

  uVar2 = 0;
  if ((*(int *)(param_1 + 0x51c) != 0) &&
     (uVar2 = 0, *(int *)(*(int *)(param_1 + 0x51c) + 0x108) != 0)) {
    iVar1 = FUN_00090ee6(param_1,&local_1c,&local_18,auStack_14);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x51c) + 0x108))
                        (*(undefined4 *)(param_1 + 0x520),local_1c,local_18,auStack_14[0]);
      FUN_000910b4(param_1,local_1c,local_18,auStack_14[0]);
    }
  }
  return uVar2;
}
