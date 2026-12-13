// 功能：功能未能确认；可见对 cap_validate_magic、__get_user_4 的调用。
// 名称：sys_capset
// 地址：0xc0423928
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_capset(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  uint extraout_r3;
  uint uVar3;
  uint uVar4;
  undefined4 *apuStack_50 [3];
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  iVar1 = cap_validate_magic(param_1,&uStack_44);
  if (iVar1 == 0) {
    iVar1 = __get_user_4(param_1 + 4,*(int *)(((uint)apuStack_50 & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      if ((extraout_r2 != 0) &&
         (iVar1 = __task_pid_nr_ns(*(undefined4 *)((extraout_r3 & (uint)apuStack_50) + 0xc),0,0),
         extraout_r2 != iVar1)) {
        return -1;
      }
      uVar4 = uStack_44 * 0xc;
      if (uVar4 < 0x19) {
        uVar3 = *(uint *)(((uint)apuStack_50 & 0xffffe000) + 8);
        if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar3) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          uVar3 = arm_copy_from_user(&uStack_28,param_2,uVar4);
        }
        else {
          uVar3 = uVar4;
        }
        if (uVar3 == 0) {
          uStack_2c = 0;
          uStack_3c = uStack_2c;
          if (uStack_44 == 0) {
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_30 = 0;
            uStack_34 = 0;
          }
          else {
            uStack_30 = uStack_28;
            uStack_38 = uStack_24;
            uStack_40 = uStack_20;
            if (uStack_44 < 2) {
              uStack_34 = 0;
            }
            else {
              uStack_2c = uStack_1c & 0x3f;
              uStack_34 = uStack_18 & 0x3f;
              uStack_3c = uStack_14 & 0x3f;
            }
          }
          iVar1 = prepare_creds();
          if (iVar1 == 0) {
            return -0xc;
          }
          apuStack_50[0] = &uStack_38;
          iVar2 = cap_capset(iVar1,*(undefined4 *)
                                    (*(int *)(((uint)apuStack_50 & 0xffffe000) + 0xc) + 0x308),
                             &uStack_30,&uStack_40);
          if (iVar2 < 0) {
            abort_creds(iVar1);
            return iVar2;
          }
          iVar1 = commit_creds();
          return iVar1;
        }
        __memzero((int)&uStack_28 + (uVar4 - uVar3),uVar3);
      }
    }
    iVar1 = -0xe;
  }
  return iVar1;
}
