// 功能：shmctl 无锁查询：处理 SHM_INFO/SHM_STAT/SHM_LOCK/SHM_UNLOCK，查找段或统计全局 ShmTotal，检查权限（锁定需 CAP_IPC_LOCK），填充 shmid64_ds 并复制到用户态。
// 名称：shmctl_nolock
// 地址：0xc04fe6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint shmctl_nolock(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r9;
  undefined1 auStack_a8 [4];
  int aiStack_a4 [3];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar4 = param_3 - 2;
  switch(param_3) {
  case 2:
  case 0xd:
    if (param_3 == 0xd) {
      uVar4 = ipc_obtain_object_idr(param_1 + 100);
      if (uVar4 < 0xfffff001) {
        uVar1 = *(uint *)(uVar4 + 4);
        goto LAB_c04fe6f2;
      }
    }
    else {
      uVar4 = ipc_obtain_object_check();
      if (uVar4 < 0xfffff001) {
        uVar1 = 0;
LAB_c04fe6f2:
        iVar5 = ipcperms(param_1,uVar4,0x124);
        if (iVar5 != 0) {
          return 0xfffffff3;
        }
        __memzero(&iStack_74,0x54);
        kernel_to_ipc64_perm(uVar4,&iStack_74);
        uStack_50 = *(undefined4 *)(uVar4 + 0x30);
        uStack_4c = *(undefined4 *)(uVar4 + 0x34);
        uStack_44 = *(undefined4 *)(uVar4 + 0x38);
        uStack_3c = *(undefined4 *)(uVar4 + 0x3c);
        uStack_34 = *(undefined4 *)(uVar4 + 0x40);
        uStack_30 = *(undefined4 *)(uVar4 + 0x44);
        uStack_2c = *(undefined4 *)(uVar4 + 0x2c);
        if (param_4 == 0) {
          __memzero(aiStack_a4,0x30);
          ipc64_perm_to_ipc_perm(&iStack_74,aiStack_a4);
          uStack_90 = uStack_4c;
          uStack_8c = uStack_44;
          uStack_94 = uStack_50;
          uStack_82 = (undefined2)uStack_30;
          uStack_80 = (undefined2)uStack_2c;
          uStack_84 = (undefined2)uStack_34;
          uStack_88 = uStack_3c;
          uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
          if (param_5 < 0xffffffd0 && param_5 + 0x30 <= uVar4) {
            uVar4 = 0;
          }
          if (uVar4 != 0) {
            return 0xfffffff2;
          }
          iVar5 = arm_copy_to_user(param_5,aiStack_a4,0x30);
        }
        else {
          if (param_4 != 0x100) {
            return 0xfffffff2;
          }
          uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
          if (param_5 < 0xffffffac && param_5 + 0x54 <= uVar4) {
            uVar4 = 0;
          }
          if (uVar4 != 0) {
            return 0xfffffff2;
          }
          iVar5 = arm_copy_to_user(param_5,&iStack_74,0x54);
        }
        if (iVar5 == 0) {
          return uVar1;
        }
        return 0xfffffff2;
      }
    }
    return uVar4;
  case 3:
    __memzero(&iStack_74,0x24);
    iStack_6c = *(undefined4 *)(param_1 + 200);
    iStack_74 = *(int *)(param_1 + 0xbc);
    uStack_64 = *(undefined4 *)(param_1 + 0xc0);
    uStack_70 = 1;
    iStack_68 = iStack_6c;
    if (param_4 == 0) {
      aiStack_a4[1] = 1;
      aiStack_a4[0] = iStack_74;
      if (iStack_74 < 0) {
        aiStack_a4[0] = 0x7fffffff;
      }
      uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
      if (param_5 < 0xffffffec && param_5 + 0x14 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        return 0xfffffff2;
      }
      aiStack_a4[2] = iStack_6c;
      uStack_98 = iStack_6c;
      uStack_94 = uStack_64;
      iVar5 = arm_copy_to_user(param_5,aiStack_a4,0x14);
    }
    else {
      if (param_4 != 0x100) {
        return 0xfffffff2;
      }
      uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
      if (param_5 < 0xffffffdc && param_5 + 0x24 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        return 0xfffffff2;
      }
      iVar5 = arm_copy_to_user(param_5,&iStack_74,0x24);
    }
    if (iVar5 == 0) {
      down_read(param_1 + 0x6c);
      uVar4 = ipc_get_maxid(param_1 + 100);
      up_read(param_1 + 0x6c);
      return uVar4 & ~((int)uVar4 >> 0x1f);
    }
    return 0xfffffff2;
  default:
    uVar4 = 0xffffffea;
    break;
  case 0xe:
    iVar5 = 0;
    __memzero(&iStack_74,0x18);
    down_read(param_1 + 0x6c);
    iVar6 = *(int *)(param_1 + 100);
    if (0 < iVar6) {
      unaff_r9 = param_1 + 0x78;
      uVar4 = 0;
    }
    iStack_6c = 0;
    iStack_68 = 0;
    iStack_74 = iVar6;
    if (0 < iVar6) {
      do {
        puVar3 = *(uint **)(param_1 + 0x78);
        if ((puVar3 == (uint *)0x0) || ((uVar4 & 0xffffff00) != *puVar3)) {
          uVar1 = idr_find_slowpath(unaff_r9,uVar4);
        }
        else {
          uVar1 = puVar3[(uVar4 & 0xff) + 2];
        }
        if (uVar1 != 0) {
          iVar2 = *(int *)(*(int *)(uVar1 + 0x28) + 0x10);
          disableIRQinterrupts();
          iStack_6c = iStack_6c + *(int *)(*(int *)(iVar2 + 0x20) + 0x20);
          iStack_68 = iStack_68 + *(int *)(iVar2 + -0x1c);
          enableIRQinterrupts();
          iVar5 = iVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (iVar5 < iVar6);
    }
    uStack_70 = *(undefined4 *)(param_1 + 0xc4);
    uStack_64 = 0;
    uStack_60 = 0;
    uVar4 = ipc_get_maxid(param_1 + 100);
    up_read(param_1 + 0x6c);
    uVar1 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
    if (param_5 < 0xffffffe8 && param_5 + 0x18 <= uVar1) {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      return 0xfffffff2;
    }
    iVar5 = arm_copy_to_user(param_5,&iStack_74,0x18);
    if (iVar5 != 0) {
      return 0xfffffff2;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  return uVar4;
}
