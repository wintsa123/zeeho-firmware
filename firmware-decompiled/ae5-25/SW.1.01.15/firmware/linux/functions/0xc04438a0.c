// 功能：功能未能确认；可见对 do_gettimeofday、arm_copy_to_user 的调用。
// 名称：sys_gettimeofday
// 地址：0xc04438a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_gettimeofday(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [12];

  if (param_1 != 0) {
    do_gettimeofday(auStack_18);
    uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return 0xfffffff2;
    }
    iVar1 = arm_copy_to_user(param_1,auStack_18,8);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 != 0) || (iVar1 = arm_copy_to_user(param_2,&DAT_c083fe00,8), iVar1 != 0)) {
      return 0xfffffff2;
    }
  }
  return 0;
}
