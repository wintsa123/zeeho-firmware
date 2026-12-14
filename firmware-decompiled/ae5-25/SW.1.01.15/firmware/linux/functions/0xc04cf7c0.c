// 功能：向 configfs 属性文件写入：mutex 锁定后按需分配一页缓冲，copy_from_user 复制用户数据并补 NUL，读锁下调用 attribute->store 回调，成功时推进 file 位置并返回写入量。
// 名称：configfs_write_file
// 地址：0xc04cf7c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint configfs_write_file(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puStack_28;

  iVar5 = *(int *)(param_1 + 0x78);
  iVar7 = iVar5 + 0x18;
  puStack_28 = param_4;
  mutex_lock(iVar7);
  iVar8 = *(int *)(iVar5 + 0x10);
  if (iVar8 == 0) {
    iVar8 = __get_free_pages(0x24000c0,0);
    *(int *)(iVar5 + 0x10) = iVar8;
    if (iVar8 == 0) {
      uVar1 = 0xfffffff4;
      goto LAB_c04cf820;
    }
  }
  uVar1 = *(uint *)(((uint)&puStack_28 & 0xffffe000) + 8);
  uVar2 = 0xfff;
  if (param_3 < 0x1000) {
    uVar2 = param_3;
  }
  uVar3 = param_2 + uVar2;
  uVar4 = uVar3;
  if (!CARRY4(param_2,uVar2)) {
    uVar4 = (uVar3 - uVar1) - 1;
  }
  if (!CARRY4(param_2,uVar2) && uVar3 <= uVar1) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    uVar4 = arm_copy_from_user(iVar8,param_2,uVar2,uVar4);
  }
  else {
    uVar4 = uVar2;
  }
  if (uVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x24) = 1;
    *(undefined1 *)(*(int *)(iVar5 + 0x10) + uVar2) = 0;
    uVar1 = 0;
    if (param_3 != 0) {
      iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 100) + 0x34);
      iVar6 = iVar8 + 4;
      down_read(iVar6);
      if (*(char *)(iVar8 + 0x10) == '\0') {
        uVar1 = (**(code **)(*(int *)(iVar5 + 0x40) + 0x10))
                          (*(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x10),uVar2);
        up_read(iVar6);
        if (0 < (int)uVar1) {
          uVar2 = *param_4;
          *param_4 = uVar2 + uVar1;
          param_4[1] = param_4[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
          mutex_unlock(iVar7);
          return uVar1;
        }
      }
      else {
        uVar1 = 0xfffffffe;
        up_read(iVar6);
      }
    }
  }
  else {
    uVar1 = 0xfffffff2;
    __memzero(iVar8 + (uVar2 - uVar4),uVar4);
    *(undefined4 *)(iVar5 + 0x24) = 1;
    *(undefined1 *)(*(int *)(iVar5 + 0x10) + uVar2) = 0;
  }
LAB_c04cf820:
  mutex_unlock(iVar7);
  return uVar1;
}
