// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178d59c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4152e5e0
// 地址：0x4152e5e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152e5e0(int param_1,undefined4 *param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  UNRECOVERED_JUMPTABLE = DAT_4178d59c;
  if (DAT_4178d59c == (code *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 8);
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0xc);
  *param_2 = 2;
  param_2[9] = uVar2;
  param_2[4] = (int)(iVar3 - uVar1) >> 1;
  iVar3 = param_2[3];
  param_2[3] = uVar1;
  param_2[5] = (int)(iVar3 - uVar1) >> 1;
  iVar3 = param_2[2];
  param_2[2] = puVar4;
  param_2[6] = (int)(iVar3 - uVar1) >> 1;
  param_2[7] = 0;
  for (iVar3 = 2; iVar3 < iVar5; iVar3 = iVar3 + 2) {
    uVar6 = *(uint *)(param_3 + iVar3 * 4);
    puVar4[iVar3] = (int)(uVar6 - uVar1) >> 1;
    puVar4[iVar3 + 1] = (int)(*(int *)(param_3 + 4 + iVar3 * 4) - uVar1) >> 1;
    if (uVar1 <= uVar6) {
      param_2[7] = iVar3;
    }
  }
  param_2[7] = ((int)param_2[7] >> 1) + 1;
  if (0 < iVar5) {
    *puVar4 = 0xffffffff;
  }
  if (1 < iVar5) {
    puVar4[1] = 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x4152e65c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
