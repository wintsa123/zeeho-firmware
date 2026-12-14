// 功能：getdents64 的填充回调：按 linux_dirent64 布局写 d_ino、d_off、d_reclen、d_type 与名字，使用 __put_user_8 处理 64 位 inode/offset，缓冲不足返回 -EINVAL。
// 名称：filldir64
// 地址：0xc049e330
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
filldir64(int param_1,void *param_2,size_t param_3,undefined4 param_4,undefined4 param_5,
         undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_a0 [128];

  if (param_3 == 0) {
LAB_c049e454:
    *(undefined4 *)(param_1 + 0x1c) = 0xfffffffb;
    return 0xfffffffb;
  }
  pvVar1 = memchr(param_2,0x2f,param_3);
  if (pvVar1 != (void *)0x0) goto LAB_c049e454;
  uVar4 = param_3 + 0x1b & 0xfffffff8;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffea;
  if (*(int *)(param_1 + 0x18) < (int)uVar4) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (**(int **)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      return 0xfffffffc;
    }
    iVar2 = __put_user_8(*(int *)(param_1 + 0x14) + 8,
                         *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,param_5,param_6
                        );
    if (iVar2 != 0) goto LAB_c049e40e;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = __put_user_8(iVar5,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,param_7,
                       param_8);
  if ((((iVar2 == 0) &&
       (iVar2 = __put_user_8(iVar5 + 8,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,0
                             ,0), iVar2 == 0)) &&
      (iVar2 = __put_user_2(iVar5 + 0x10,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1
                            ,uVar4), iVar2 == 0)) &&
     (iVar2 = __put_user_1(iVar5 + 0x12,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,
                           param_9), iVar2 == 0)) {
    uVar6 = iVar5 + 0x13;
    uVar3 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(uVar6,param_3) && uVar6 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (((uVar3 == 0) && (iVar2 = arm_copy_to_user(uVar6,param_2,param_3), iVar2 == 0)) &&
       (iVar2 = __put_user_1(uVar6 + param_3,
                             *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,0),
       iVar2 == 0)) {
      *(uint *)(param_1 + 0x10) = iVar5 + uVar4;
      *(int *)(param_1 + 0x14) = iVar5;
      *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar4;
      return 0;
    }
  }
LAB_c049e40e:
  *(undefined4 *)(param_1 + 0x1c) = 0xfffffff2;
  return 0xfffffff2;
}
