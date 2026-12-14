// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dd230、FUN_000dc892，操作全局量 LAB_000da1f2_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000e0b64
// 地址：0xe0b64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e0b64(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_14 = 0;
  local_18 = 0xffffffff;
  uStack_10 = 0;
  uStack_c = 0;
  iVar1 = FUN_000dd230(param_1,0,5);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_000dc892(*param_1,iVar1,&LAB_000da1f2_1,&local_18,0,0), iVar1 != 0)) {
    return 0xffffffff;
  }
  return local_18;
}
