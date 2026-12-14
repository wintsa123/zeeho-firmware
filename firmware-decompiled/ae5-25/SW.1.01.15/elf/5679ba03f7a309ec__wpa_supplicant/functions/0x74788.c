// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3ec4、FUN_000ebfbc、FUN_00074714，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00074788
// 地址：0x74788
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00074788(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_000b3ec4(&local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000ebfbc(local_14,10000000);
    iVar1 = FUN_00074714(extraout_r1);
    uVar2 = 0;
    *param_1 = extraout_r1 * 10 + iVar1;
  }
  return uVar2;
}
