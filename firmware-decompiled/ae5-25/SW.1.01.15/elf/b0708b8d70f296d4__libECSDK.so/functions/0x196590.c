// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00195758，操作全局量 LAB_00195684_1、DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00196590
// 地址：0x196590
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00196590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_00195758(&local_30,&LAB_00195684_1,param_1,&uStack_c);
  if ((iVar1 == -1) || (local_24 != 0)) {
    iVar1 = 0;
    if (local_28 != 0) {
      (*DAT_003624e0)(local_30);
      iVar1 = 0;
    }
  }
  else {
    if (local_28 == 0) {
      iVar1 = (*DAT_003624e8)("");
      return iVar1;
    }
    *(undefined1 *)(local_30 + local_2c) = 0;
    iVar1 = local_30;
  }
  return iVar1;
}
