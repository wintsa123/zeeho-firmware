// 功能：更新 inode 访问时间：先用 __atime_needs_update 判断，再取 sb 写锁与 mnt 写计数，current_time 生成新 atime 并标记 inode 脏，最后释放写权限。
// 名称：touch_atime
// 地址：0xc04a38d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void touch_atime(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar4 = *param_1;
  iVar3 = *(int *)(param_1[1] + 0x28);
  iVar1 = __atime_needs_update(param_1,iVar3,0);
  if ((iVar1 == 0) || (iVar1 = __sb_start_write(*(undefined4 *)(iVar3 + 0x1c),1,0), iVar1 == 0)) {
    return;
  }
  iVar1 = __mnt_want_write(uVar4);
  if (iVar1 == 0) {
    current_time(&uStack_28,iVar3);
    pcVar2 = *(code **)(*(int *)(iVar3 + 0x18) + 0x44);
    if (pcVar2 == (code *)0x0) {
      pcVar2 = generic_update_time + 1;
    }
    uStack_20 = uStack_28;
    uStack_1c = uStack_24;
    (*pcVar2)(iVar3,&uStack_20,1);
    __mnt_drop_write(uVar4);
    __sb_end_write(*(undefined4 *)(iVar3 + 0x1c),1);
  }
  else {
    __sb_end_write(*(undefined4 *)(iVar3 + 0x1c),1);
  }
  return;
}
