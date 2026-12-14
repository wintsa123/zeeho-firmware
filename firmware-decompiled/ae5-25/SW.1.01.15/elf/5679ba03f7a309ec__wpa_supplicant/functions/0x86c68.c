// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000956d6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00086c68
// 地址：0x86c68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086c68(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xa74) == 0) {
    if (*(int *)(param_1 + 0xa84) == 0) {
      return 0xffffffff;
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xa84) + 0x28);
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28);
  }
  uVar2 = FUN_000956d6(*puVar1);
  return uVar2;
}
