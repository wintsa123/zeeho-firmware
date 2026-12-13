// 功能：功能未能确认；可见对 do_utimes、arm_copy_from_user 的调用。
// 名称：sys_utimensat
// 地址：0xc04ae5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_utimensat(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_14;

  puVar7 = auStack_20;
  puVar4 = (undefined1 *)0x0;
  if (param_3 == 0) {
LAB_c04ae62c:
    uVar2 = do_utimes(param_1,param_2,puVar4,param_4);
  }
  else {
    uVar3 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
    uVar5 = param_3 + 0x10;
    uVar6 = uVar5;
    if (param_3 < 0xfffffff0) {
      uVar6 = (uVar5 - uVar3) - 1;
    }
    if (param_3 < 0xfffffff0 && uVar5 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar1 = arm_copy_from_user(auStack_20,param_3,0x10,uVar6);
      puVar7 = auStack_20 + (0x10 - iVar1);
      if (iVar1 == 0) {
        if ((iStack_1c == 0x3ffffffe) && (uStack_14 == 0x3ffffffe)) {
          return 0;
        }
        puVar4 = auStack_20;
        goto LAB_c04ae62c;
      }
    }
    else {
      iVar1 = 0x10;
    }
    __memzero(puVar7,iVar1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
