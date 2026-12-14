// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02e6869e、FUN_ram_02d1aff2、FUN_ram_02d7c9e0、FUN_ram_02d7cc1c，使用字符串 "[AVD] <ERR> unhandled return code %u "，并访问全局量 LAB_ram_02d8099a，根据条件分支处理。
// 名称：FUN_ram_02d80948
// 地址：0x2d80948
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d80948(int param_1,undefined4 param_2)

{
  int iVar1;

  if (0xfffffffd < param_1 - 1U) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  while( true ) {
    iVar1 = FUN_ram_02d7cbbe(param_1,5000);
    if ((*(uint *)(param_1 + 0x30) & 0xfffffffb) == 1) break;
    if ((*(uint *)(param_1 + 0x30) != 4) || (iVar1 == 0)) goto LAB_ram_02d8099a;
    if (iVar1 != -0xd) {
      FUN_ram_02e6869e("[AVD] <ERR> unhandled return code %u\n",iVar1);
      return 0xfffffff3;
    }
    FUN_ram_02d1aff2(10);
  }
  if (iVar1 != 0) {
    return 0xfffffff3;
  }
LAB_ram_02d8099a:
  FUN_ram_02d7c9e0(param_1,param_2,&DAT_ram_02e9b290,0,0);
  FUN_ram_02d7cc1c(param_1,0);
  if (*(int *)(param_1 + 0x30) == 4) {
    while ((*(byte *)(param_1 + 0x50) >> 1 & 1) != 0) {
      FUN_ram_02d1aff2(0x14);
    }
  }
  return 0;
}
