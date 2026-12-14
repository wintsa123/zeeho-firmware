// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02ddc66c、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e528c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e52882
// 地址：0x2e52882
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52882(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_1c;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (*(int *)(*(int *)(unaff_gp + 0x1148) + 0x1400) == 0x44535000) {
    iVar1 = FUN_ram_02ddc66c(0x9c,1,&local_1c);
    uVar2 = 0xffffffff;
    if (iVar1 != 0) goto LAB_ram_02e528c4;
    *param_1 = local_1c;
  }
  else {
    *param_1 = *(undefined4 *)(unaff_gp + 0x1114);
  }
  uVar2 = 0;
LAB_ram_02e528c4:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar2;
}
