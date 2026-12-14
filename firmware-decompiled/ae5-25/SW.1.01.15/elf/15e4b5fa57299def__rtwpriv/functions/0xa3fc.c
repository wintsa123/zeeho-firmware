// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d230、FUN_0002f95c、FUN_0002fa04、FUN_00009f1e，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a3fc
// 地址：0xa3fc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000a3fc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  int local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_0000d230(1,&local_20);
  iVar1 = FUN_0002f95c(param_2,1000);
  iVar1 = local_20 + iVar1;
  local_20 = iVar1;
  FUN_0002fa04(param_2,1000);
  local_1c = extraout_r1 * 1000000 + local_1c;
  if (999999999 < local_1c) {
    local_20 = iVar1 + 1;
    local_1c = local_1c + -1000000000;
  }
  iVar1 = FUN_00009f1e(param_1,&local_20,1);
  if (iVar1 == 0x6e) {
    iVar1 = 0x10;
  }
  return iVar1;
}
