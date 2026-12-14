// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005918a、FUN_00054846，使用字符串 "Set Operating channel: reg_class %u channel %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000579a8
// 地址：0x579a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000579a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0005918a(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00054846(param_1,"Set Operating channel: reg_class %u channel %u",param_2,param_3);
    iVar1 = *param_1;
    uVar2 = 0;
    *(char *)(iVar1 + 6) = (char)param_2;
    *(char *)(iVar1 + 7) = (char)param_3;
    *(char *)(iVar1 + 8) = (char)param_4;
  }
  return uVar2;
}
