// 功能：QFileSystemModel：处理定时器事件。
// 名称：timerEvent
// 地址：0x4191cb70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::timerEvent(QTimerEvent*) */

void QFileSystemModel::timerEvent(QTimerEvent *param_1)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_24 [2];

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(in_r1 + 0xc) == *(int *)(iVar2 + 0xe0)) {
    QBasicTimer::stop();
    iVar3 = 0;
    while( true ) {
      local_24[0] = *(undefined4 **)(iVar2 + 0xe4);
      iVar1 = local_24[0][3] - local_24[0][2];
      if (iVar1 <= iVar3) break;
      iVar4 = local_24[0][local_24[0][2] + iVar3 + 4];
      if (*(int *)(*(int *)(iVar4 + 8) + 0x18) == 0) {
        local_24[0] = &QListData::shared_null;
        FUN_41898f30(local_24,iVar4 + 4,iVar1,&QListData::shared_null,param_1);
        FUN_41921e04(iVar2 + 0x5c,iVar4,local_24);
        FUN_41873d40(local_24);
      }
      iVar3 = iVar3 + 1;
    }
    *(undefined4 **)(iVar2 + 0xe4) = &QListData::shared_null;
    FUN_4191ffea(local_24);
  }
  return;
}
