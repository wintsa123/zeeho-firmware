// 功能：getdents 的填充回调（32 位格式）：检查目录项名字长度、把 d_ino/offset/d_type/name 按 linux_dirent 布局通过 __put_user 和 arm_copy_to_user 写入用户缓冲，空间不足返回 -EINVAL。
// 名称：filldir
// 地址：0xc049e200
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
filldir(int param_1,void *param_2,size_t param_3,undefined4 param_4,undefined4 param_5,
       undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_28;

  if (param_3 == 0) {
LAB_c049e324:
    *(undefined4 *)(param_1 + 0x1c) = 0xfffffffb;
    return 0xfffffffb;
  }
  uStack_28 = param_4;
  pvVar1 = memchr(param_2,0x2f,param_3);
  if (pvVar1 != (void *)0x0) goto LAB_c049e324;
  uVar5 = param_3 + 0xf & 0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffea;
  if (*(int *)(param_1 + 0x18) < (int)uVar5) {
    return 0xffffffea;
  }
  if (param_8 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffb5;
    return 0xffffffb5;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (**(int **)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      return 0xfffffffc;
    }
    iVar2 = __put_user_4(*(int *)(param_1 + 0x14) + 4,
                         *(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,param_5);
    if (iVar2 != 0) goto LAB_c049e2c0;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = __put_user_4(iVar6,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,param_7);
  if ((iVar2 == 0) &&
     (iVar2 = __put_user_2(iVar6 + 8,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,uVar5),
     iVar2 == 0)) {
    uVar4 = iVar6 + 10;
    uVar3 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,param_3) && uVar4 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if ((((uVar3 == 0) && (iVar2 = arm_copy_to_user(uVar4,param_2,param_3), iVar2 == 0)) &&
        (iVar2 = __put_user_1(uVar4 + param_3,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,0),
        iVar2 == 0)) &&
       (iVar2 = __put_user_1((uVar5 - 1) + iVar6,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                             param_9), iVar2 == 0)) {
      *(uint *)(param_1 + 0x10) = iVar6 + uVar5;
      *(int *)(param_1 + 0x14) = iVar6;
      *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar5;
      return 0;
    }
  }
LAB_c049e2c0:
  *(undefined4 *)(param_1 + 0x1c) = 0xfffffff2;
  return 0xfffffff2;
}
