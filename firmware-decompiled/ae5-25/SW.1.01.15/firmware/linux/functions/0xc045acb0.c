// 功能：填充 cgroupstats 结构：确认 dentry 属于 cgroup 文件系统后，遍历 cgroup 下所有任务，按任务状态累加 running/sleeping/io/uninterruptible 等计数并返回。
// 名称：cgroupstats_build
// 地址：0xc045acb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroupstats_build(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_38 [44];

  iVar1 = kernfs_node_from_dentry(param_2);
  if ((*(undefined **)(*(int *)(param_2 + 0x5c) + 0x20) == &DAT_c081764c && iVar1 != 0) &&
     ((*(ushort *)(iVar1 + 0x44) & 0xf) == 1)) {
    mutex_lock(&DAT_c08175d8);
    iVar1 = *(int *)(iVar1 + 0x40);
    if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x3c) << 0x1e)) {
      mutex_unlock(&DAT_c08175d8);
      uVar3 = 0xfffffffe;
    }
    else {
      css_task_iter_start(iVar1,auStack_38);
LAB_c045acfe:
      piVar2 = (int *)css_task_iter_next(auStack_38);
      if (piVar2 != (int *)0x0) {
        while (iVar1 = *piVar2, iVar1 != 2) {
          if (2 < iVar1) {
            if (iVar1 == 0x84) {
              uVar4 = param_1[4];
              param_1[4] = uVar4 + 1;
              param_1[5] = param_1[5] + (uint)(0xfffffffe < uVar4);
            }
            else {
LAB_c045ad68:
              if (((int *)piVar2[0x112] != (int *)0x0) && (*(int *)piVar2[0x112] << 0x1e < 0)) {
                uVar4 = param_1[8];
                param_1[8] = uVar4 + 1;
                param_1[9] = param_1[9] + (uint)(0xfffffffe < uVar4);
              }
            }
            goto LAB_c045acfe;
          }
          if (iVar1 == 0) {
            uVar4 = param_1[2];
            param_1[2] = uVar4 + 1;
            param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
            goto LAB_c045acfe;
          }
          if (iVar1 != 1) goto LAB_c045ad68;
          uVar4 = *param_1;
          *param_1 = uVar4 + 1;
          param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar4);
          piVar2 = (int *)css_task_iter_next(auStack_38);
          if (piVar2 == (int *)0x0) goto LAB_c045ad32;
        }
        uVar4 = param_1[6];
        param_1[6] = uVar4 + 1;
        param_1[7] = param_1[7] + (uint)(0xfffffffe < uVar4);
        goto LAB_c045acfe;
      }
LAB_c045ad32:
      uVar3 = 0;
      css_task_iter_end(auStack_38);
      mutex_unlock(&DAT_c08175d8);
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
