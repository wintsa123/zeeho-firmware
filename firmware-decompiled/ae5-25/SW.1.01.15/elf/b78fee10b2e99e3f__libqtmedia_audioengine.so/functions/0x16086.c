// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_00016086
// 地址：0x16086
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00016086(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uStack_14;

  uStack_14 = param_2;
  FUN_000168fa(&uStack_14,param_1 + 0x18,param_3,param_4,param_1 + 8);
  puVar2 = *(uint **)(param_1 + 0x14);
  puVar1 = puVar2 + puVar2[3] + 4;
  do {
    if (puVar2 + puVar2[2] + 4 == puVar1) {
      if (*puVar2 < 2) {
        puVar1 = (uint *)QListData::append();
        *puVar1 = param_2;
      }
      else {
        puVar1 = (uint *)FUN_0001696e(param_1 + 0x14,0x7fffffff,1);
        *puVar1 = param_2;
      }
      break;
    }
    puVar1 = puVar1 + -1;
  } while (*puVar1 != param_2);
  FUN_00015c5c(&uStack_14);
  return;
}
