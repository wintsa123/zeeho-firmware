// 功能：功能未能确认；可见调用方 s2n_offered_psk_list_choose_psk。
// 名称：FUN_004836e0
// 地址：0x4836e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004836e0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    iVar3 = FUN_00484140(param_1,param_2);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
      uVar4 = *(uint *)(param_1 + 0x18);
      if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
        uVar4 = *(uint *)(param_1 + 0x14);
      }
      *(uint *)(param_1 + 0x18) = uVar4;
      uVar2 = FUN_00481620(param_1);
      iVar3 = FUN_004fbab4(uVar2);
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
