// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7c9e0、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b2a0，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7e458
// 地址：0x2d7e458
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e458(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffff0;
  }
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    return 0xfffffff0;
  }
  if (((*(byte *)(iVar2 + 0x50) >> 1 & 1) != 0) || (iVar1 = FUN_ram_02d7cbbe(iVar2), iVar1 != 0)) {
    return 0xfffffff3;
  }
  FUN_ram_02d7c9e0(iVar2,*param_1,&DAT_ram_02e9b2a0,2,param_1[0xb]);
  if (((uint)param_1[0xc] >> 2 & 1) != 0) {
    param_1[9] = param_1[9] | 0x8000000;
  }
  FUN_ram_02d7cc1c(iVar2,1);
  return 0;
}
