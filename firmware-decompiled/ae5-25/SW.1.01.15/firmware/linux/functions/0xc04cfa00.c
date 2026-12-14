// 功能：读取 configfs 二进制属性文件：mutex 保护，首次通过 size/get 回调确定长度并 vmalloc 读取内容，之后 simple_read_from_buffer 返回；处理读写模式冲突与 -E2BIG/ENOMEM 错误。
// 名称：configfs_read_bin_file
// 地址：0xc04cfa00
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_read_bin_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 0x78);
  iVar5 = iVar4 + 0x18;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 100) + 0x34);
  mutex_lock(iVar5);
  if (*(char *)(iVar4 + 0x29) != '\0') {
    iVar1 = -0x1a;
    goto LAB_c04cfad4;
  }
  *(undefined1 *)(iVar4 + 0x28) = 1;
  if (*(int *)(iVar4 + 0x24) == 0) {
LAB_c04cfac2:
    iVar1 = simple_read_from_buffer
                      (param_2,param_3,param_4,*(undefined4 *)(iVar4 + 0x2c),
                       *(undefined4 *)(iVar4 + 0x30));
  }
  else {
    iVar6 = iVar7 + 4;
    down_read(iVar6);
    if (*(char *)(iVar7 + 0x10) != '\0') {
      up_read(iVar6);
      mutex_unlock(iVar5);
      return -2;
    }
    iVar1 = (**(code **)(*(int *)(iVar4 + 0x40) + 0x1c))(*(undefined4 *)(iVar4 + 0x38),0);
    up_read(iVar6);
    if (iVar1 < 1) goto LAB_c04cfad4;
    iVar3 = *(int *)(iVar4 + 0x34);
    iVar2 = iVar3;
    if (iVar3 != 0) {
      iVar2 = iVar3 - iVar1;
    }
    if (iVar2 < 0 != (iVar3 != 0 && SBORROW4(iVar3,iVar1))) {
      iVar1 = -0x1b;
      goto LAB_c04cfad4;
    }
    iVar2 = vmalloc(iVar1);
    *(int *)(iVar4 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      iVar1 = -0xc;
      goto LAB_c04cfad4;
    }
    *(int *)(iVar4 + 0x30) = iVar1;
    down_read(iVar6);
    if (*(char *)(iVar7 + 0x10) == '\0') {
      iVar1 = (**(code **)(*(int *)(iVar4 + 0x40) + 0x1c))
                        (*(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x2c),iVar1);
      up_read(iVar6);
      if (-1 < iVar1) {
        *(undefined4 *)(iVar4 + 0x24) = 0;
        goto LAB_c04cfac2;
      }
    }
    else {
      iVar1 = -2;
      up_read(iVar6);
    }
    vfree(*(undefined4 *)(iVar4 + 0x2c));
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
  }
LAB_c04cfad4:
  mutex_unlock(iVar5);
  return iVar1;
}
