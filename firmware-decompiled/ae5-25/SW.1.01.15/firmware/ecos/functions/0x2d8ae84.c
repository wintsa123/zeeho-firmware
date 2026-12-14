// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a222、FUN_ram_02d1b476、FUN_ram_02d8a168、FUN_ram_02d8adb8、FUN_ram_02d89842，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8ae84
// 地址：0x2d8ae84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ae84(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  FUN_ram_02d8a222(param_1,FUN_ram_02d8a2e6);
  iVar1 = FUN_ram_02d1b476(0xa8);
  *(int *)(iVar2 + 0x17c) = iVar1;
  if (iVar1 != 0) {
    FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
    iVar1 = FUN_ram_02d1b476(0xa8);
    *(int *)(iVar2 + 0x180) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
      iVar1 = FUN_ram_02d1b476(0xa8);
      *(int *)(iVar2 + 0x184) = iVar1;
      if (iVar1 != 0) {
        FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
        *(undefined1 *)(*(int *)(iVar2 + 0x178) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x17c) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x180) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x184) + 0x7f) = 1;
        *(code **)(iVar2 + 0xc) = FUN_ram_02d8a136;
        *(int *)(iVar2 + 0x10) = param_1;
        FUN_ram_02d8adb8(param_1,0,0);
        FUN_ram_02d89842();
        FUN_ram_02d898f8(param_1,0xe0);
        FUN_ram_02d89864(param_1,0);
        return 0;
      }
    }
  }
  return 0xfffffffa;
}
