// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e31022、FUN_ram_02e30f68，根据条件分支处理。
// 名称：FUN_ram_02e32ffe
// 地址：0x2e32ffe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32ffe(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_4 == 0) {
    iVar2 = -0xfa3e8;
  }
  else {
    iVar2 = 25000;
  }
  if (param_4 == 0) {
    iVar1 = -0xfa3e8;
  }
  else {
    iVar1 = 0xfa3e8;
  }
  iVar2 = FUN_ram_02e31022(iVar2 + param_1,iVar1 + param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (param_4 == 0) {
      iVar2 = -0xfa3e8;
    }
    else {
      iVar2 = 25000;
    }
    if (param_4 == 0) {
      iVar1 = -0xfa3e8;
    }
    else {
      iVar1 = 0xfa3e8;
    }
    FUN_ram_02e30f68(iVar2 + param_1,iVar1 + param_1,param_2,param_3);
  }
  return;
}
