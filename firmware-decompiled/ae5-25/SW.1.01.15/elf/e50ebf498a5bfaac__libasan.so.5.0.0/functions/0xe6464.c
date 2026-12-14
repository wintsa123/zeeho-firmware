// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e61c8、FUN_000e361c，根据条件分支处理。
// 名称：FUN_000e6464
// 地址：0xe6464
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e6464(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0x4032;
  iVar1 = -1;
  if (param_3 != 0) {
    iVar1 = FUN_000e61c8(param_3,param_2,param_3,0x4032);
    uVar2 = 0x4012;
    if (iVar1 == -1) {
      uVar2 = 0x4032;
    }
  }
  FUN_000e361c(param_1,param_2,0,uVar2,iVar1,0);
  return;
}
