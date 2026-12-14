// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093188，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000931fe
// 地址：0x931fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000931fe(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
    if (((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4) + 0x10) << 0x1f) < 0)
       && (iVar1 = FUN_00093188(), iVar1 < 0)) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
