// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059470、FUN_00048c34，根据条件分支处理，返回处理结果。
// 名称：FUN_0004a6fc
// 地址：0x4a6fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a6fc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (iVar1 = FUN_00059470(param_2,param_3,param_3,param_4,param_4), iVar1 != 0))
  {
    iVar1 = FUN_00048c34(param_1,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
