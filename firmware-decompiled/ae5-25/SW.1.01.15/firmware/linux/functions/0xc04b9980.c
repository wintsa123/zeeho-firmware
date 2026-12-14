// 功能：从 inotify idr 移除 mark 的 wd 映射：wd 为 -1 时告警后结束；按 wd 查找并校验找回的正是该 mark，数条不一致时打印诊断/告警；匹配时在引用计数不足时 printk 警告并断言，随后 idr_remove 删除 wd 并 fsnotify_put_mark 释放查找引用；最后把 mark->wd 置为 -1
// 名称：inotify_remove_from_idr
// 地址：0xc04b9980
// 组件：Linux
// 反编译器：Ghidra 12.2

void inotify_remove_from_idr(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x2c) == -1) {
    if (DAT_c0834790 == '\0') {
      DAT_c0834790 = '\x01';
      warn_slowpath_fmt("fs/notify/inotify/inotify_user.c",0x1b2,
                        "%s: i_mark=%p i_mark->wd=%d i_mark->group=%p i_mark->inode=%p\n",
                        "inotify_remove_from_idr",param_2,0xffffffff,*(undefined4 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0x1c));
    }
  }
  else {
    iVar2 = inotify_idr_find_locked();
    if (iVar2 == 0) {
      if (DAT_c0834791 == '\0') {
        DAT_c0834791 = '\x01';
        warn_slowpath_fmt("fs/notify/inotify/inotify_user.c",0x1bb,
                          "%s: i_mark=%p i_mark->wd=%d i_mark->group=%p i_mark->inode=%p\n",
                          "inotify_remove_from_idr",param_2,*(undefined4 *)(param_2 + 0x2c),
                          *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
      }
    }
    else {
      if (param_2 == iVar2) {
        if (*(int *)(param_2 + 4) < 3) {
          printk(&DAT_c07566f0,"inotify_remove_from_idr",param_2,*(undefined4 *)(param_2 + 0x2c),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04b9ac2);
          (*pcVar1)();
        }
        idr_remove(param_1 + 0x48,*(undefined4 *)(param_2 + 0x2c));
        fsnotify_put_mark(param_2);
        iVar2 = param_2;
      }
      else if (DAT_c0834792 == '\0') {
        DAT_c0834792 = '\x01';
        warn_slowpath_fmt("fs/notify/inotify/inotify_user.c",0x1c7,
                          "%s: i_mark=%p i_mark->wd=%d i_mark->group=%p mark->inode=%p found_i_mark=%p found_i_mark->wd=%d found_i_mark->group=%p found_i_mark->inode=%p\n"
                          ,"inotify_remove_from_idr",param_2,*(undefined4 *)(param_2 + 0x2c),
                          *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c),iVar2,
                          *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 8),
                          *(undefined4 *)(iVar2 + 0x1c));
      }
      fsnotify_put_mark(iVar2);
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  return;
}
