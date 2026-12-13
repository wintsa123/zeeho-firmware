// 功能：功能未能确认；可见对 __mpage_writepage、mpage_bio_submit 的调用。
// 名称：mpage_writepage
// 地址：0xc04b8244
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_writepage(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  aiStack_30[0] = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = param_2;
  uVar1 = __mpage_writepage(param_1,param_3,aiStack_30);
  if (aiStack_30[0] != 0) {
    if (*(int *)(param_3 + 0x18) == 1) {
      uVar2 = 0x48;
    }
    else {
      uVar2 = 0;
    }
    mpage_bio_submit(1,uVar2);
  }
  return uVar1;
}
