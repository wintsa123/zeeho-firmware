// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00195758，操作全局量 LAB_00195684_1、DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00196614
// 地址：0x196614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00196614(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int iStack_14;
  int local_10;
  int iStack_c;

  local_18 = 0;
  iStack_14 = 0;
  local_10 = 0;
  iStack_c = 0;
  iVar1 = FUN_00195758(&local_18,&LAB_00195684_1,param_1,param_2);
  if ((iVar1 == -1) || (iStack_c != 0)) {
    iVar1 = 0;
    if (local_10 != 0) {
      (*DAT_003624e0)(local_18);
      iVar1 = 0;
    }
  }
  else {
    if (local_10 == 0) {
      iVar1 = (*DAT_003624e8)("");
      return iVar1;
    }
    *(undefined1 *)(local_18 + iStack_14) = 0;
    iVar1 = local_18;
  }
  return iVar1;
}
