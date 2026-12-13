// 功能：功能未能确认；YAFFS的启动路径（yaffs_bg_start），调用 kthread_create_on_node、wake_up_process。
// 名称：yaffs_bg_start
// 地址：0xc04ee49c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_bg_start(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xe8) == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 1;
    uVar1 = kthread_create_on_node
                      (0xc04ef9d9,param_1,0xffffffff,"yaffs-bg-%d",*(undefined4 *)(iVar2 + 0x34));
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      *(uint *)(iVar2 + 0x10) = uVar1;
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
