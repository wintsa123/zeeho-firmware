// 功能：功能未能确认；可见对 ip_setsockopt、CARRY4 的调用。
// 名称：raw_setsockopt
// 地址：0xc067166c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_setsockopt(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_98 [128];

  if (param_2 != 0xff) {
    uVar1 = ip_setsockopt();
    return uVar1;
  }
  if (param_3 == 1) {
    if (*(short *)(param_1 + 0xe) == 1) {
      uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      if (3 < param_5) {
        param_5 = 4;
      }
      if (!CARRY4(param_4,param_5) && param_4 + param_5 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(param_1 + 0x260,param_4,param_5);
      }
      else {
        uVar2 = param_5;
      }
      uVar1 = 0;
      if (uVar2 != 0) {
        __memzero(param_1 + 0x260 + (param_5 - uVar2),uVar2);
        uVar1 = 0xfffffff2;
      }
    }
    else {
      uVar1 = 0xffffffa1;
    }
  }
  else {
    uVar1 = 0xffffffa4;
  }
  return uVar1;
}
