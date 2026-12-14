// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000168fa、QListData::append、FUN_0001696e、FUN_00015c5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
