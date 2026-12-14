// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f2a0、FUN_0007fc50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080fe8
// 地址：0x80fe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080fe8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007f2a0();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((*(uint *)(iVar1 + 0x134) < 5) || (*(int *)(iVar1 + 0x4c) == 0)) {
      FUN_0007fc50(iVar1);
      *(int *)(iVar1 + 0x134) = *(int *)(iVar1 + 0x134) + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}
