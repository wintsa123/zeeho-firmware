// 功能：功能未能确认；可见对 __fdget_pos、arm_copy_to_user 的调用。
// 名称：sys_llseek
// 地址：0xc04923d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_llseek(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint auStack_30 [2];
  undefined8 uStack_28;

  uVar1 = __fdget_pos();
  uVar6 = uVar1 & 0xfffffffc;
  if (uVar6 == 0) {
    return 0xfffffff7;
  }
  if (param_5 < 5) {
    if (*(int *)(uVar6 + 0x20) << 0x1d < 0) {
      pcVar3 = *(code **)(*(int *)(uVar6 + 0x14) + 4);
      if (pcVar3 == (code *)0x0) {
        pcVar3 = no_llseek + 1;
      }
    }
    else {
      pcVar3 = no_llseek + 1;
    }
    auStack_30[0] = param_5;
    uStack_28 = (*pcVar3)(uVar6,pcVar3,param_3,param_2);
    uVar5 = (undefined4)uStack_28;
    if (-1 < uStack_28) {
      uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        iVar2 = arm_copy_to_user(param_4,&uStack_28);
        uVar5 = 0;
        if (iVar2 == 0) goto joined_r0xc04923fa;
      }
      uVar5 = 0xfffffff2;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
joined_r0xc04923fa:
  if ((int)(uVar1 << 0x1e) < 0) {
    __f_unlock_pos(uVar6);
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar6);
    return uVar5;
  }
  return uVar5;
}
