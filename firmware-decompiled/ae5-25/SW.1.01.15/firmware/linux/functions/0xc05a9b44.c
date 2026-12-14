// 功能：擦除完成回调：若设备是分区（_erase 等于 part_erase）则把 erase_info 的地址和长度按分区偏移换算，再调用注册的完成回调通知上层。
// 名称：mtd_erase_callback
// 地址：0xc05a9b44
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_erase_callback(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x58) != -0x3fa558e3) {
    if ((code *)param_1[0xc] == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0xc05a9b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[0xc])();
    return;
  }
  uVar4 = param_1[6];
  if (param_1[7] != -1 || uVar4 != 0xffffffff) {
    uVar3 = *(uint *)(iVar2 + 0x240);
    iVar1 = *(int *)(iVar2 + 0x244);
    param_1[6] = uVar4 - uVar3;
    param_1[7] = (param_1[7] - iVar1) - (uint)(uVar4 < uVar3);
  }
  uVar4 = *(uint *)(iVar2 + 0x240);
  iVar2 = *(int *)(iVar2 + 0x244);
  uVar3 = param_1[2];
  param_1[2] = uVar3 - uVar4;
  param_1[3] = (param_1[3] - iVar2) - (uint)(uVar3 < uVar4);
  if ((code *)param_1[0xc] == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05a9b92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[0xc])();
  return;
}
