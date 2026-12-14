// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ab0、FUN_00023ab8、FUN_00023ac0、FUN_00023adc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023bd0
// 地址：0x23bd0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023bd0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    if (*(int *)(param_3 + 8) != -1) {
      iVar1 = FUN_00023ab0();
      return iVar1 != 0;
    }
  }
  else if (param_2 == 1) {
    if (*(int *)(param_3 + 4) != -1) {
      iVar1 = FUN_00023ab8(param_1,*(int *)(param_3 + 4));
      return iVar1 != 0;
    }
  }
  else if (param_2 == 3) {
    if (*(int *)(param_3 + 0xc) != 0) {
      iVar1 = FUN_00023ac0();
      return iVar1 != 0;
    }
  }
  else if ((param_2 == 2) && (*(int *)(param_3 + 0x10) != 0)) {
    iVar1 = FUN_00023adc(param_1,*(int *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),param_4,
                         param_4);
    return iVar1 != 0;
  }
  return true;
}
