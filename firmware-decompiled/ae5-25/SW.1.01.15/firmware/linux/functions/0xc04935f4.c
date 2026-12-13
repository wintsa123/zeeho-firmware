// 功能：功能未能确认；可见对 do_sendfile、arm_copy_from_user 的调用。
// 名称：sys_sendfile64
// 地址：0xc04935f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sendfile64(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  if (param_3 == 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uVar2 = do_sendfile();
    return uVar2;
  }
  uVar3 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
  uVar4 = param_3 + 8;
  uVar5 = uVar4;
  if (param_3 < 0xfffffff8) {
    uVar5 = (uVar4 - uVar3) - 1;
  }
  if (param_3 < 0xfffffff8 && uVar4 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&uStack_28,param_3,8,uVar5);
    puVar6 = (undefined4 *)((int)&uStack_20 - iVar1);
    if (iVar1 == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uVar2 = do_sendfile(param_1,param_2,&uStack_28,param_4);
      iVar1 = __put_user_8(param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,uStack_28,
                           uStack_24);
      if (iVar1 == 0) {
        return uVar2;
      }
      return 0xfffffff2;
    }
  }
  else {
    puVar6 = &uStack_28;
    iVar1 = 8;
  }
  __memzero(puVar6,iVar1);
  return 0xfffffff2;
}
