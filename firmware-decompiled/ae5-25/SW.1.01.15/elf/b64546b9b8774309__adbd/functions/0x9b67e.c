// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000267fc、FUN_00023138、FUN_000435f6、FUN_00026812、FUN_0002bf8a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009b67e
// 地址：0x9b67e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b67e(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_c;

  local_c = 0;
  if ((0 < param_3) &&
     ((local_c = FUN_000267fc(), local_c == 0 || (iVar1 = FUN_00023138(local_c,param_3), iVar1 == 0)
      ))) {
    return 0;
  }
  iVar1 = FUN_000435f6();
  if (iVar1 == 0) {
    if (local_c != 0) {
      FUN_00026812(local_c);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0002bf8a(param_2);
    if (local_c == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 2;
    }
    FUN_00043696(iVar1,uVar4,uVar3,local_c);
    if (*param_1 == 0) {
      iVar2 = FUN_0003fc74();
      *param_1 = iVar2;
    }
    if ((*param_1 == 0) || (iVar2 = FUN_0003ffa8(*param_1,iVar1), iVar2 == 0)) {
      FUN_0004360c(iVar1);
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}
