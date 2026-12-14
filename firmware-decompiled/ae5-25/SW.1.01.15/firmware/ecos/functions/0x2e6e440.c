// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e35c、FUN_ram_02e6e2fc、FUN_ram_02d114ec、FUN_ram_02d11884，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e440
// 地址：0x2e6e440
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e440(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_gp;
  undefined8 uVar2;

  FUN_ram_02e6e35c();
  if (param_1 == 0 && param_2 == 0) {
    *param_3 = 0;
    param_3[1] = 0;
    return;
  }
  uVar2 = FUN_ram_02e6e2fc(param_1,param_2,unaff_gp + 0x64b0);
  uVar1 = FUN_ram_02d114ec(uVar2,1000000000,0);
  *param_3 = uVar1;
  uVar1 = FUN_ram_02d11884(uVar2,1000000000,0);
  param_3[1] = uVar1;
  return;
}
