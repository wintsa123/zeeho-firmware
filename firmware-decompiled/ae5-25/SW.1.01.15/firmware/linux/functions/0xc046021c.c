// 功能：增加 static key 计数：0→1 时持 jump_label_mutex、置 -1 并调用 jump_label_update 启用静态分支，否则原子递增计数。
// 名称：static_key_slow_inc
// 地址：0xc046021c
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_slow_inc(int *param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;

  if (DAT_c0800808 == '\0') {
    warn_slowpath_fmt("kernel/jump_label.c",0x6b,"%s used before call to jump_label_init",
                      "static_key_slow_inc");
  }
  iVar4 = *param_1;
  while( true ) {
    if (iVar4 < 1) {
      mutex_lock(&DAT_c0818740);
      if (*param_1 == 0) {
        *param_1 = -1;
        jump_label_update(param_1);
        *param_1 = 1;
      }
      else {
        HintPreloadData(param_1);
        do {
          ExclusiveAccess(param_1);
          bVar3 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar3);
        *param_1 = *param_1 + 1;
      }
      mutex_unlock(&DAT_c0818740);
      return;
    }
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar3 = false;
      if (iVar2 == iVar4) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *param_1 = iVar4 + 1;
        }
      }
    } while (bVar3);
    if (iVar4 == iVar2) break;
    iVar4 = iVar2;
  }
  return;
}
