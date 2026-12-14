// 功能：写入 configfs 二进制属性文件：mutex 保护，按写入总长度 vmalloc 或扩展缓冲并搬移旧数据，simple_write_to_buffer 写入用户数据，标记已修改，关闭时由 release 回调提交。
// 名称：configfs_write_bin_file
// 地址：0xc04cfb0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_write_bin_file(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__dest;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x78);
  mutex_lock(iVar6 + 0x18);
  if (*(char *)(iVar6 + 0x28) != '\0') {
    uVar3 = 0xffffffe6;
    goto LAB_c04cfbb0;
  }
  uVar7 = *(uint *)(iVar6 + 0x30);
  *(undefined1 *)(iVar6 + 0x29) = 1;
  uVar2 = *param_4;
  iVar1 = (int)uVar7 >> 0x1f;
  uVar4 = uVar2 + param_3;
  iVar5 = param_4[1] + (uint)CARRY4(uVar2,param_3);
  if ((int)((iVar1 - iVar5) - (uint)(uVar7 < uVar4)) < 0 ==
      (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar7 < uVar4)))) {
    __dest = *(void **)(iVar6 + 0x2c);
  }
  else {
    uVar7 = *(uint *)(iVar6 + 0x34);
    if ((uVar7 != 0) &&
       (iVar1 = (int)uVar7 >> 0x1f,
       (int)((iVar1 - iVar5) - (uint)(uVar7 < uVar4)) < 0 !=
       (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar7 < uVar4))))) {
      uVar3 = 0xffffffe5;
      goto LAB_c04cfbb0;
    }
    __dest = (void *)vmalloc(uVar2 + param_3);
    if (__dest == (void *)0x0) {
      uVar3 = 0xfffffff4;
      goto LAB_c04cfbb0;
    }
    if (*(void **)(iVar6 + 0x2c) != (void *)0x0) {
      mmiocpy(__dest,*(void **)(iVar6 + 0x2c),*(size_t *)(iVar6 + 0x30));
      vfree(*(undefined4 *)(iVar6 + 0x2c));
    }
    if (*param_4 + param_3 != *(int *)(iVar6 + 0x30)) {
      __memzero(*(int *)(iVar6 + 0x30) + (int)__dest);
    }
    *(void **)(iVar6 + 0x2c) = __dest;
    uVar7 = param_3 + *param_4;
    *(uint *)(iVar6 + 0x30) = uVar7;
  }
  uVar3 = simple_write_to_buffer(__dest,uVar7,param_4,param_2,param_3);
LAB_c04cfbb0:
  mutex_unlock(iVar6 + 0x18);
  return uVar3;
}
