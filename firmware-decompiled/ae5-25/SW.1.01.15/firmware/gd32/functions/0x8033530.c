// 功能：外部中断 22，检查并清除 CAN 状态标志，调用配置表偏移 8 的 0x802f554 通知通道状态变化。
// 名称：entry_08033530
// 地址：0x8033530
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_08033530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_08011a7c(_DAT_200075e4,0x1808a,param_3,&DAT_200075dc,param_4);
  if (iVar1 == 1) {
    FUN_08011ae0(_DAT_200075e4,0x408f);
    pcVar2 = *(code **)(*(int *)(*_DAT_20007604 + 4) + 8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(DAT_200075dc);
    }
  }
  return;
}
