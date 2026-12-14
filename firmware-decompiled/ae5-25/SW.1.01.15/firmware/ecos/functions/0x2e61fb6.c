// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61e54、FUN_ram_02e61e9a、FUN_ram_02e6869e，根据条件分支处理。
// 名称：FUN_ram_02e61fb6
// 地址：0x2e61fb6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61fb6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02e61e54();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02e61e9a(param_1,param_2);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = unaff_gp + -0x2601c;
  }
  else {
    iVar2 = unaff_gp + -0x2603c;
  }
  FUN_ram_02e6869e(iVar2,iVar1);
  return;
}
