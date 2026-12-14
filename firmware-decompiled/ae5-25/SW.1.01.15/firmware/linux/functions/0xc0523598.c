// 功能：处理持久预留 preempt：检查 CAP_SYS_ADMIN，从用户复制 0x18 字节 pr_preempt 参数，校验后调用块设备驱动的 pr_preempt 回调。
// 名称：blkdev_pr_preempt
// 地址：0xc0523598
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_pr_preempt(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x34);
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
LAB_c052361c:
    uVar2 = 0xffffffa1;
  }
  else {
    puVar5 = *(undefined4 **)(((uint)&uStack_40 & 0xffffe000) + 8);
    puVar3 = (undefined4 *)(param_2 + 0x18);
    puVar4 = puVar3;
    if (param_2 < 0xffffffe8) {
      puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar5));
    }
    if (param_2 < 0xffffffe8 && puVar3 <= puVar5) {
      puVar5 = (undefined4 *)0x0;
    }
    if (puVar5 == (undefined4 *)0x0) {
      iVar1 = arm_copy_from_user(auStack_30,param_2,0x18);
      puVar4 = auStack_30;
      puVar3 = (undefined4 *)((0x18 - iVar1) + (int)puVar4);
      if (iVar1 == 0) {
        if (iStack_1c == 0) {
          uStack_40 = auStack_30[2];
          uStack_3c = auStack_30[3];
          uStack_38 = uStack_20;
          uStack_34 = param_3;
          uVar2 = (**(code **)(iVar6 + 0xc))
                            (param_1,*(code **)(iVar6 + 0xc),auStack_30[0],auStack_30[1]);
          return uVar2;
        }
        goto LAB_c052361c;
      }
    }
    else {
      puVar3 = auStack_30;
      iVar1 = 0x18;
    }
    __memzero(puVar3,iVar1,puVar4);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
