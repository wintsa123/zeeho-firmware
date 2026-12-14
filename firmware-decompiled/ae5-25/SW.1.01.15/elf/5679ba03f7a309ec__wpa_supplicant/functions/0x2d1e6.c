// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2314、FUN_000c85d4、FUN_000c8524、FUN_000c861e、FUN_000c8578，操作全局量 DAT_000f7153、LAB_00148dae_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d1e6
// 地址：0x2d1e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0002d1e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_000b2314(param_3,0);
  if (iVar1 != 0) {
    FUN_000c85d4(param_1,param_2);
    FUN_000c8524(param_1,&DAT_000f7153,&LAB_00148dae_1);
    FUN_000c861e(param_1);
    FUN_000c8524(param_1,&DAT_000f7157,*(undefined4 *)(param_5 + 0x14));
    FUN_000c861e(param_1);
    iVar4 = *(int *)(iVar1 + 8);
    iVar2 = FUN_000c8578(param_1,&DAT_000f71da,iVar4,*(undefined4 *)(param_5 + 0x10));
    if (-1 < iVar2) {
      FUN_000c861e(param_1);
      iVar2 = FUN_000c8578(param_1,&DAT_000f5f1e,iVar4 + *(int *)(param_5 + 0x10));
      if (-1 < iVar2) {
        if (param_4 != 0) {
          FUN_000c861e(param_1);
          FUN_000c8524(param_1,&DAT_000f715b,param_4);
        }
        uVar3 = 0;
        FUN_000c85f4(param_1);
        goto LAB_0002d202;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_0002d202:
  FUN_00020f40(iVar1);
  return uVar3;
}
