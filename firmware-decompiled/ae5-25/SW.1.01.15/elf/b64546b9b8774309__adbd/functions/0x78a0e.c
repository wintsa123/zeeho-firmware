// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde、FUN_0003dcba、FUN_0003fa24，使用字符串 "(%s)"，并访问全局量 DAT_000c6470，根据条件分支处理。
// 名称：FUN_00078a0e
// 地址：0x78a0e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078a0e(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;

  for (local_18 = param_2; 0x14 < local_18; local_18 = local_18 + -0x14) {
    iVar1 = FUN_0003dbde(param_1,s__000e2b38,0x14);
    if (iVar1 != 0x14) {
      return 0;
    }
  }
  iVar1 = FUN_0003dbde(param_1,s__000e2b38,local_18);
  if (local_18 == iVar1) {
    local_20 = param_4;
    if ((*param_5 & 0x100) != 0) {
      local_20 = 0;
    }
    local_1c = param_3;
    if ((*param_5 & 0x40) != 0) {
      local_1c = 0;
    }
    if ((local_20 == 0) && (local_1c == 0)) {
      uVar2 = 1;
    }
    else if ((local_1c == 0) || (iVar1 = FUN_0003dcba(param_1,local_1c), 0 < iVar1)) {
      if (local_20 != 0) {
        if (local_1c == 0) {
          iVar1 = FUN_0003dcba(param_1,local_20);
          if (iVar1 < 1) {
            return 0;
          }
        }
        else {
          iVar1 = FUN_0003fa24(param_1," (%s)",local_20);
          if (iVar1 < 1) {
            return 0;
          }
        }
      }
      iVar1 = FUN_0003dbde(param_1,&DAT_000c6470,2);
      if (iVar1 == 2) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
