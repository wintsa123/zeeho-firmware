// 功能：功能未能确认；可见对 SBORROW4、CARRY4 的调用。
// 名称：rw_verify_area
// 地址：0xc049249c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rw_verify_area(undefined4 param_1,int param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if ((int)param_4 < 0) {
    return 0xffffffea;
  }
  uVar1 = *param_3;
  uVar3 = param_3[1];
  if ((int)uVar3 < 0) {
    if (*(int *)(param_2 + 0x20) << 0x12 < 0) {
      iVar4 = -uVar3 - (uint)(uVar1 != 0);
      if ((int)(-(uint)(param_4 < -uVar1) - iVar4) < 0 ==
          (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(param_4 < -uVar1)))) {
        uVar2 = 0xffffffb5;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  else if ((int)(uVar3 + CARRY4(uVar1,param_4)) < 0) {
    if ((*(uint *)(param_2 + 0x20) & 0x2000) == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
