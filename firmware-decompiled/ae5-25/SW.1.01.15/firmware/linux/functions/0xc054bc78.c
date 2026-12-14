// 功能：sysfs 属性 modes 的 store 回调：校验写入长度是 56 字节 fb_videomode 的整数倍（否则 -EINVAL），计算模式个数；加 console_lock 与 fb_info 锁后把现有 modelist 剪下暂存到临时表头，调用 fb_videomode_to_modelist 用用户数据构建新列表加入 fb_info，再调用 fb_new_modelist 测试筛选；若 fb_new_modelist 返回 0 则销毁旧模式表，否则销毁新表并恢复旧列表；解锁并返回 0。
// 名称：store_modes
// 地址：0xc054bc78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_modes(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puStack_20;
  int *piStack_1c;

  piStack_1c = (int *)&puStack_20;
  puStack_20 = (undefined1 *)&puStack_20;
  uVar9 = (param_4 >> 3) / 7;
  iVar8 = *(int *)(param_1 + 0x4c);
  if (uVar9 * 0x38 == param_4) {
    console_lock(param_1,(param_4 >> 3) * 0x24924925);
    iVar3 = lock_fb_info(iVar8);
    if (iVar3 == 0) {
      console_unlock();
      uVar5 = 0xffffffed;
    }
    else {
      iVar3 = iVar8 + 0x214;
      if (iVar3 != *(int *)(iVar8 + 0x214)) {
        puVar6 = *(undefined1 **)(iVar8 + 0x214);
        puVar7 = *(undefined4 **)(iVar8 + 0x218);
        *(undefined1 ***)(puVar6 + 4) = &puStack_20;
        *puVar7 = puStack_20;
        puVar1 = (undefined4 *)(puStack_20 + 4);
        puStack_20 = puVar6;
        *puVar1 = puVar7;
      }
      fb_videomode_to_modelist(param_3,uVar9,iVar3);
      iVar4 = fb_new_modelist(iVar8);
      if (iVar4 == 0) {
        fb_destroy_modelist(&puStack_20);
      }
      else {
        fb_destroy_modelist(iVar3);
        piVar2 = piStack_1c;
        if (&puStack_20 != (undefined1 **)puStack_20) {
          iVar4 = *(int *)(iVar8 + 0x214);
          *(int *)(puStack_20 + 4) = iVar3;
          *(undefined1 **)(iVar8 + 0x214) = puStack_20;
          *piVar2 = iVar4;
          *(int **)(iVar4 + 4) = piVar2;
        }
      }
      mutex_unlock(iVar8 + 0xc);
      console_unlock();
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
