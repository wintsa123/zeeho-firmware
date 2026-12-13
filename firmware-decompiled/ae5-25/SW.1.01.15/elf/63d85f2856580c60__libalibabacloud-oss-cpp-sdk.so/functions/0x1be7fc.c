// 功能：功能未能确认；函数体调用了 FUN_001be310、FUN_001bbcec。
// 名称：FUN_001be7fc
// 地址：0x1be7fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001be7fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_001be310(param_2,param_3);
  iVar2 = FUN_001bbcec();
  if (iVar1 == iVar2) {
    iVar1 = param_4;
  }
  FUN_001bc7a8(param_1,iVar1);
  return param_1;
}
