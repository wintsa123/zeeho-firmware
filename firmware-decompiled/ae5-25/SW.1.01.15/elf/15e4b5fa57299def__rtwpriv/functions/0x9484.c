// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_00009438、FUN_0000d1dc，操作全局量 DAT_0003d7a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009484
// 地址：0x9484
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009484(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_24;
  int iStack_20;
  int local_1c;

  local_1c = DAT_0003d7a8;
  uStack_24 = param_2;
  iStack_20 = param_3;
  FUN_00008f78(&uStack_24,param_2,8,DAT_0003d7a8,param_1);
  for (; 0 < param_3; param_3 = param_3 - iVar1) {
    iVar1 = param_3;
    if (7 < param_3) {
      iVar1 = 8;
    }
    FUN_00009438(param_1,&uStack_24,iVar1);
  }
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
