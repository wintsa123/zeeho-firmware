// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e215de、FUN_ram_02e21462，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e21688
// 地址：0x2e21688
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21688(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n",
                     "PSM_DestroyWorkingPGPmt");
    return 0;
  }
  iVar1 = FUN_ram_02e215de();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_ram_02e21462(param_1,iVar1);
  return 1;
}
