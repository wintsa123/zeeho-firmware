// 功能：功能未能确认；函数体调用了 FUN_001ceb40、FUN_001d1cd8。
// 名称：FUN_001d048e
// 地址：0x1d048e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d048e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_001ceb40(param_1 + 0xc,param_2,&DAT_002520ac,2,param_4);
  if (iVar1 == 0) {
    FUN_001d1cd8(*(undefined4 *)(param_1 + 4),0xe,*(undefined4 *)(param_1 + 0x18),0);
  }
  return iVar1;
}
