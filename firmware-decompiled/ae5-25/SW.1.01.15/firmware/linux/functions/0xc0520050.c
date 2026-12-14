// 功能：为请求启动超时定时器：检查队列超时能力，计算并保存 deadline，把请求加入 timeout_list，仅当新到期时间早于当前定时器时更新 mod_timer。
// 名称：blk_add_timer
// 地址：0xc0520050
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_add_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x18);
  if ((*(int *)(iVar7 + 0x6c) == 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    return;
  }
  iVar5 = param_1 + 0xcc;
  if (iVar5 != *(int *)(param_1 + 0xcc)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05200ea);
    (*pcVar1)();
  }
  iVar6 = *(int *)(param_1 + 0xd4);
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar7 + 0x2a4);
    *(int *)(param_1 + 0xd4) = iVar6;
  }
  iVar6 = iVar6 + -30000;
  *(int *)(param_1 + 200) = iVar6;
  if (*(int *)(iVar7 + 0x6c) == 0) {
    piVar4 = *(int **)(iVar7 + 0x2d4);
    *(int *)(iVar7 + 0x2d4) = iVar5;
    *(int *)(param_1 + 0xcc) = iVar7 + 0x2d0;
    *(int **)(param_1 + 0xd0) = piVar4;
    *piVar4 = iVar5;
    iVar6 = *(int *)(param_1 + 200);
  }
  uVar2 = round_jiffies_up(iVar6);
  uVar3 = round_jiffies_up(0xffff8cc4);
  iVar5 = uVar3 - uVar2;
  uVar2 = uVar2 & ~(iVar5 >> 0x20);
  if (iVar5 < 0) {
    uVar2 = uVar3;
  }
  if (*(int *)(iVar7 + 0x2ac) != 0) {
    iVar5 = uVar2 - *(int *)(iVar7 + 0x2b0);
    if ((-1 < iVar5) || (*(int *)(iVar7 + 0x2b0) - uVar2 < 0x32)) {
      return;
    }
  }
  mod_timer(iVar7 + 0x2a8,uVar2,iVar5,param_4);
  return;
}
