// 功能：实现 nl80211_dump_mpath：输出日志或调试信息；调用 rtnl_lock、FUN_00024d78、FUN_0001cbbc、rtnl_unlock，操作全局量 LAB_000253da，根据条件分支处理，包含循环遍历。
// 名称：nl80211_dump_mpath
// 地址：0x25350
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_dump_mpath(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *local_54;
  int local_50;
  undefined1 auStack_4c [6];
  undefined1 auStack_46 [6];
  undefined1 auStack_40 [32];

  iVar3 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_54,&local_50);
  if (iVar1 == 0) {
    pcVar2 = *(code **)(*local_54 + 0x5c);
    if ((pcVar2 == (code *)0x0) || (*(int *)(local_50 + 4) != 7)) {
      iVar1 = -0x5f;
    }
    else {
      while( true ) {
        iVar1 = (*pcVar2)(local_54 + 0x50,*(undefined4 *)(local_50 + 0x10),iVar3,auStack_4c,
                          auStack_46,auStack_40);
        if (iVar1 == -2) break;
        if (iVar1 != 0) goto LAB_000253da;
        iVar1 = FUN_0001cbbc(param_1,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2,*(undefined4 *)(local_50 + 0x10),
                             auStack_4c,auStack_46,auStack_40);
        if (iVar1 < 0) break;
        iVar3 = iVar3 + 1;
        pcVar2 = *(code **)(*local_54 + 0x5c);
      }
      param_2[0xc] = iVar3;
      iVar1 = *(int *)(param_1 + 0x54);
    }
  }
LAB_000253da:
  rtnl_unlock();
  return iVar1;
}
