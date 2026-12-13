// 功能：遍历通知表，匹配事件编号及类别后调用表内回调。间接目标 pbVar1 + 4 待核。
// 名称：FUN_08020dd4
// 地址：0x8020dd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020dd4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5
                 )

{
  byte *pbVar1;

  pbVar1 = _DAT_20005574;
  if (_DAT_20005574 < _DAT_2000556c) {
    do {
      if ((*pbVar1 == param_1) && (pbVar1[1] == param_4)) {
        (**(code **)(pbVar1 + 4))(param_2,param_5,param_3);
      }
      pbVar1 = pbVar1 + 8;
    } while (pbVar1 < _DAT_2000556c);
  }
  return;
}
