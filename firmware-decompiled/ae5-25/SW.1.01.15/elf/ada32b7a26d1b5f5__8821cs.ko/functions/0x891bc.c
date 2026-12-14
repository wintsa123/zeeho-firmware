// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_dm_ra_mask_wk_cmd，操作全局量 LAB_00089204，根据条件分支处理，包含循环遍历。
// 名称：FUN_000891bc
// 地址：0x891bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000891bc(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;

  uVar3 = *(uint *)(param_1 + 0x18);
  bVar6 = (uVar3 & 1) == 0;
  if (bVar6) {
    uVar3 = 0x4867;
  }
  uVar1 = (undefined1)param_2;
  if (bVar6) {
    *(undefined1 *)(param_1 + uVar3) = uVar1;
    return;
  }
  if (*(byte *)(param_1 + 0x710) < 0xf) {
    if (((*(byte *)(param_1 + 0x4867) ^ param_2) & 0xf) != 0) {
LAB_00089204:
      iVar5 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(param_1 + 0x4867) = uVar1;
      piVar4 = (int *)(iVar5 + 0x2c0);
      do {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if ((iVar2 != 0) &&
           (((((*(uint *)(iVar2 + 0x20) & 0xffff00) != 0xffff00 || (*(char *)(iVar2 + 0x23) != -1))
             || (*(short *)(iVar2 + 0x24) != -1)) || (*(char *)(iVar2 + 0x26) != -1)))) {
          rtw_dm_ra_mask_wk_cmd(param_1);
        }
      } while (piVar4 != (int *)(iVar5 + 0x340));
      return;
    }
  }
  else if (0x23 < *(byte *)(param_1 + 0x710)) {
    if ((uint)(*(byte *)(param_1 + 0x4867) >> 4) == param_2 >> 4) {
      *(undefined1 *)(param_1 + 0x4867) = uVar1;
      return;
    }
    goto LAB_00089204;
  }
  *(undefined1 *)(param_1 + 0x4867) = uVar1;
  return;
}
