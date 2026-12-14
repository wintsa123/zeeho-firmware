// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_retune_hold、warn_slowpath_null、software_udf、FUN_00010404，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000104a8
// 地址：0x104a8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000104a8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  mmc_retune_hold();
  if ((*(int *)(param_1 + 0x1dc) != 0) && (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0))
  {
    return 0xffffff85;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",300);
  }
  *(undefined4 *)(param_2[1] + 0x20) = 0;
  *(int **)(param_2[1] + 0x30) = param_2;
  if (*param_2 != 0) {
    *(undefined4 *)(*param_2 + 0x20) = 0;
    *(int **)(*param_2 + 0x30) = param_2;
  }
  iVar2 = param_2[2];
  iVar3 = 0;
  if (iVar2 != 0) {
    if (((*(uint *)(param_1 + 0x18c) < *(uint *)(iVar2 + 8)) ||
        (*(uint *)(param_1 + 400) < *(uint *)(iVar2 + 0xc))) ||
       (*(uint *)(param_1 + 0x188) < *(uint *)(iVar2 + 0xc) * *(uint *)(iVar2 + 8))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x10526);
      (*pcVar1)();
    }
    *(int *)(param_2[1] + 0x2c) = iVar2;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(int **)(param_2[2] + 0x20) = param_2;
    iVar2 = param_2[3];
    iVar3 = 0;
    if (iVar2 != 0) {
      *(int *)(param_2[2] + 0x1c) = iVar2;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      iVar3 = param_2[3];
      *(int **)(iVar3 + 0x30) = param_2;
    }
  }
  FUN_00010404(param_1,param_2,0,iVar3,param_4);
  return 0;
}
