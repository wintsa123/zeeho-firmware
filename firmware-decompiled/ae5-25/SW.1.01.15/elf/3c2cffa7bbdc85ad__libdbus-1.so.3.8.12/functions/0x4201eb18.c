// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d678、FUN_4201e700、FUN_4201e6f8、FUN_4201fec4、FUN_4201ff20，操作全局量 DAT_42048dc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201eb18
// 地址：0x4201eb18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201eb18(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_98 [28];
  undefined1 auStack_7c [28];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];

  iVar1 = FUN_4202d678(param_1,7 - (*(byte *)(param_1 + 0x38) & 7));
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar4 = param_1 + param_2 * 4;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 7;
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 == -1) {
      FUN_4201e700(param_1);
      iVar1 = *(int *)(iVar4 + 0x10);
    }
    if (iVar1 == -2) {
      uVar2 = FUN_4201e6f8(param_1);
      FUN_4201fec4(auStack_60,uVar2,&DAT_42048dc0,6,param_1,0xc);
      FUN_4201ff20(auStack_60,&DAT_42048dc0,7,auStack_40);
      iVar1 = FUN_4201e620(auStack_40,param_2,param_3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_4201ff58(auStack_60,auStack_40);
    }
    else {
      FUN_4201e7a0(param_1,param_2,auStack_98,auStack_7c);
      FUN_4201f80c(auStack_98,auStack_60);
      FUN_4201f940(auStack_60);
      FUN_4201f80c(auStack_60,auStack_40);
      iVar1 = FUN_4202047c(auStack_40,param_4,auStack_7c);
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_4201e6cc(param_1);
    puVar3 = (undefined4 *)(param_1 + 0xc);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0xffffffff;
    } while (puVar3 != (undefined4 *)(param_1 + 0x34));
    uVar2 = 1;
  }
  return uVar2;
}
