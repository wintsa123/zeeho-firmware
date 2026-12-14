// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QIcon::~QIcon、QFileInfo::~QFileInfo、FUN_4191c044、QString::endsWith，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419201f0
// 地址：0x419201f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419201f0(int param_1,int *param_2,QString *param_3)

{
  QString *pQVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 local_3c [4];
  int local_38;
  QString aQStack_34 [4];
  QString *local_30;
  undefined1 *local_2c;
  QString *local_28;
  undefined4 local_24;

  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    pcVar4 = *(code **)(*param_2 + 0xc);
    QFileInfo::QFileInfo((QFileInfo *)&local_30,param_3);
    (*pcVar4)((QIcon *)&local_28,param_2,(QFileInfo *)&local_30);
    pQVar1 = *(QString **)(iVar3 + 4);
    *(QString **)(iVar3 + 4) = local_28;
    local_28 = pQVar1;
    QIcon::~QIcon((QIcon *)&local_28);
    QFileInfo::~QFileInfo((QFileInfo *)&local_30);
  }
  local_38 = 0;
  local_38 = FUN_4191c044(*(undefined4 *)(param_1 + 8));
  while (local_38 != *(int *)(param_1 + 8)) {
    if (*(int *)(*(int *)param_3 + 4) == 0) {
      FUN_419201f0(*(undefined4 *)(local_38 + 0xc),param_2);
    }
    else {
      iVar3 = QString::endsWith(param_3,0x2f,1);
      if (iVar3 == 0) {
        uVar2 = *(undefined4 *)(local_38 + 0xc);
        pQVar1 = aQStack_34;
        local_2c = local_3c;
        local_3c[0] = 0x2f;
        local_30 = param_3;
        local_28 = (QString *)&local_30;
        local_24 = uVar2;
        FUN_419201a4(pQVar1,&local_28);
        FUN_419201f0(uVar2,param_2,pQVar1);
      }
      else {
        uVar2 = *(undefined4 *)(local_38 + 0xc);
        local_28 = param_3;
        local_24 = uVar2;
        FUN_418c37f6((QString *)&local_30);
        FUN_419201f0(uVar2,param_2,(QString *)&local_30);
        pQVar1 = (QString *)&local_30;
      }
      FUN_4186e0ca(pQVar1);
    }
    FUN_4191ff00(&local_38);
  }
  return;
}
