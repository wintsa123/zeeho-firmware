// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d45d0、FUN_000d6720，根据条件分支处理，返回处理结果。
// 名称：FUN_000d4918
// 地址：0xd4918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4918(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000d45d0();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_000d6720(param_1);
    if (-1 < iVar1) {
      uVar2 = FUN_000d45d0(param_1);
      return uVar2;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
