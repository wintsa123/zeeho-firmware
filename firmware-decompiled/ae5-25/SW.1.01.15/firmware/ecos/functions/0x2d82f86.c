// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c996、FUN_ram_02d7cbbe、FUN_ram_02d82f4e、FUN_ram_02d7c9e0、FUN_ram_02d824b4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d82f86
// 地址：0x2d82f86
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d82f86(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_24 [5];

  iVar1 = FUN_ram_02d7c996();
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d82f4e(iVar1,param_2,local_24);
      if (iVar2 == 0) {
        local_24[3] = 0;
        local_24[4] = 0;
        local_24[2] = 0x2000000;
        local_24[1] = 0x10;
        FUN_ram_02d7c9e0(iVar1,*(undefined4 *)(local_24[0] + 0xb0),local_24 + 1,0,param_3);
        FUN_ram_02d824b4(iVar1,local_24[0]);
      }
      FUN_ram_02d7cc1c(param_1,0);
      return 0;
    }
  }
  return iVar2;
}
