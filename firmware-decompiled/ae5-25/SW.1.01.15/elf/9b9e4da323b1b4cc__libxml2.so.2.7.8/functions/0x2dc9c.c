// 功能：功能未能确认；可见对 xmlHashCreateDict、xmlHashAddEntry 的调用。
// 名称：FUN_0002dc9c
// 地址：0x2dc9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002dc9c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_2 != 0) && (param_1 != 0)) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50);
    }
    if (param_3 < 4) {
      if (param_3 < 1) {
        return 0;
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        uVar1 = xmlHashCreateDict(0,uVar3,param_3,param_4,param_1,param_2,param_3);
        *(undefined4 *)(param_1 + 0x30) = uVar1;
      }
      iVar4 = *(int *)(param_1 + 0x30);
    }
    else {
      if (1 < param_3 - 4U) {
        return 0;
      }
      if (*(int *)(param_1 + 0x3c) == 0) {
        uVar1 = xmlHashCreateDict(0,uVar3,param_3,param_3 - 4U,param_1,param_2,param_3);
        *(undefined4 *)(param_1 + 0x3c) = uVar1;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    if ((iVar4 != 0) &&
       (iVar2 = FUN_0002dae0(uVar3,param_2,param_3,param_4,param_5,param_6), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      iVar4 = xmlHashAddEntry(iVar4,param_2,iVar2);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0002dbbc(iVar2);
    }
  }
  return 0;
}
