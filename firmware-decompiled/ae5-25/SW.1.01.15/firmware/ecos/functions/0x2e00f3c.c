// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d8b3b6、FUN_ram_02d8b3ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e00f3c
// 地址：0x2e00f3c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e01056) */

void FUN_ram_02e00f3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;

  iVar2 = *(int *)(param_1 + 0x780);
  iVar3 = *(int *)(param_1 + 0x784);
  lVar4 = FUN_ram_02d8b3b6(*(undefined4 *)(param_1 + 0x5f0),*(undefined4 *)(param_1 + 0x5e4),90000,
                           *(undefined4 *)(param_1 + 0x5e8));
  if (*(int *)(param_1 + 0x750) == 0) {
    lVar6 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x248);
    uVar5 = FUN_ram_02d8b3b6(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x14),90000,
                             *(undefined4 *)(iVar1 + 0x18));
    *(undefined8 *)(unaff_gp + -0x1de40) = uVar5;
    lVar6 = FUN_ram_02d8b3b6(iVar3 + iVar2,*(undefined4 *)(*(int *)(param_1 + 0x248) + 0x14),90000,
                             *(undefined4 *)(*(int *)(param_1 + 0x248) + 0x18));
    lVar7 = FUN_ram_02d8b3ce(lVar6,*(undefined4 *)(unaff_gp + -0x1de40),
                             *(undefined4 *)(unaff_gp + -0x1de3c));
    if (((int)((ulonglong)(lVar7 + 90000) >> 0x20) != 0) || (180000 < (uint)(lVar7 + 90000))) {
      *(longlong *)(unaff_gp + -0x1de40) = lVar6;
    }
  }
  if (lVar4 < lVar6) {
    *(longlong *)(param_1 + 0x790) = lVar6;
    return;
  }
  *(longlong *)(param_1 + 0x790) = lVar4;
  return;
}
