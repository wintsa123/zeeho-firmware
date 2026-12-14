// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014fe8、dfb_updates_stat、FUN_000168c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000154f0
// 地址：0x154f0
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000154f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_30;
  int local_2c;
  uint local_28;
  uint uStack_24;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  uVar2 = (uint)*(byte *)(dfb_config + 0x675);
  if (uVar2 != 0) {
    local_20 = *(int *)(param_2 + 0x14) + -1;
    local_1c = *(int *)(param_2 + 0x18) + -1;
    local_28 = 0;
    uStack_24 = 0;
    FUN_00014fe8(param_2,param_1,&local_28,1,param_3);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  dfb_updates_stat(param_1 + 8,&local_30,&local_2c);
  if ((*(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x14) * 9) / 10 < local_30) {
    local_1c = *(int *)(param_2 + 0x18) + -1;
    local_20 = *(int *)(param_2 + 0x14) + -1;
    local_28 = uVar2;
    uStack_24 = uVar2;
    FUN_00014fe8(param_2,param_1,&local_28,1,param_3);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if ((iVar3 < 2) ||
       (iVar1 = *(int *)(param_1 + 0x10) - iVar3,
       iVar1 = FUN_000168c0(iVar1 * local_2c + local_2c,iVar1 + 2), local_30 < iVar1)) {
      FUN_00014fe8(param_2,param_1,*(undefined4 *)(param_1 + 0xc),iVar3,param_3);
    }
    else {
      FUN_00014fe8(param_2,param_1,param_1 + 0x18,1,param_3);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}
