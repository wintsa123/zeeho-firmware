// 功能：系统调用 sendmsg 的核心：从用户复制 msghdr 和 iovec 到内核、校验 msg_iovlen、分配/处理控制缓冲，按 O_NONBLOCK 加 MSG_DONTWAIT，调用 sock_sendmsg 并释放临时内存。
// 名称：___sys_sendmsg
// 地址：0xc0617274
// 组件：Linux
// 反编译器：Ghidra 12.2

int ___sys_sendmsg(int param_1,undefined4 param_2,int *param_3,uint param_4,void *param_5,
                  uint param_6)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_108 [4];
  undefined1 *puStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [132];

  *param_3 = (int)auStack_a0;
  puStack_104 = auStack_e0;
  iVar2 = copy_msghdr_from_user(param_3,param_2,0,&puStack_104);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar7 = param_3[9];
  if ((int)uVar7 < 0) {
LAB_c0617346:
    iVar2 = -0x69;
    goto LAB_c0617302;
  }
  param_4 = param_3[10] & param_6 | param_4;
  if (uVar7 == 0) {
    puVar8 = auStack_100;
LAB_c06172b0:
    param_3[10] = param_4;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) << 0x14 < 0) {
      param_3[10] = param_4 | 0x40;
    }
    if (param_5 == (void *)0x0) {
      iVar2 = sock_sendmsg(param_1,param_3);
    }
    else if ((((void *)*param_3 == (void *)0x0) || (*(size_t *)((int)param_5 + 0x80) != param_3[1]))
            || (iVar2 = memcmp(param_5,(void *)*param_3,*(size_t *)((int)param_5 + 0x80)),
               iVar2 != 0)) {
      iVar2 = sock_sendmsg(param_1,param_3);
      if (-1 < iVar2) {
        __n = param_3[1];
        *(size_t *)((int)param_5 + 0x80) = __n;
        if ((void *)*param_3 != (void *)0x0) {
          mmiocpy(param_5,(void *)*param_3,__n);
        }
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x38))(param_1,param_3,param_3[4]);
      if (iVar2 == -0x211) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06173a8);
        (*pcVar1)();
      }
    }
  }
  else {
    uVar3 = uVar7;
    if (uVar7 < 0x21) {
      uVar5 = param_3[8];
      puVar4 = auStack_100;
      uVar6 = *(uint *)(((uint)auStack_108 & 0xffffe000) + 8);
      if (!CARRY4(uVar5,uVar7) && uVar5 + uVar7 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
LAB_c0617334:
        uVar3 = arm_copy_from_user(puVar4,uVar5,uVar7);
        puVar8 = puVar4;
      }
      else {
        puVar8 = puVar4;
      }
      if (uVar3 == 0) {
        param_3[8] = (int)puVar8;
        goto LAB_c06172b0;
      }
      puVar4 = puVar8 + (uVar7 - uVar3);
    }
    else {
      puVar4 = (undefined1 *)sock_kmalloc(*(undefined4 *)(param_1 + 0x14),uVar7,0x24000c0);
      if (puVar4 == (undefined1 *)0x0) goto LAB_c0617346;
      uVar5 = param_3[8];
      uVar6 = *(uint *)(((uint)auStack_108 & 0xffffe000) + 8);
      if (!CARRY4(uVar5,uVar7) && uVar5 + uVar7 <= uVar6) {
        uVar6 = 0;
      }
      puVar8 = puVar4;
      if (uVar6 == 0) goto LAB_c0617334;
    }
    iVar2 = -0xe;
    __memzero(puVar4,uVar3);
  }
  if (puVar8 != auStack_100) {
    sock_kfree_s(*(undefined4 *)(param_1 + 0x14),puVar8,uVar7);
  }
LAB_c0617302:
  kfree(puStack_104);
  return iVar2;
}
