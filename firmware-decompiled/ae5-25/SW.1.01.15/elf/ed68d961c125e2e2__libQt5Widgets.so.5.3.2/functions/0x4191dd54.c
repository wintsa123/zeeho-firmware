// 功能：实现 mkdir：处理相关业务逻辑；调用 QFileSystemModel::mkdir、FUN_418cd85a、filePath、QDir::QDir、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mkdir
// 地址：0x4191dd54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::mkdir(QModelIndex const&, QString const&) */

QModelIndex * QFileSystemModel::mkdir(QModelIndex *param_1,QString *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_r2;
  undefined4 uVar5;
  int *in_r3;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QDir aQStack_44 [4];
  int local_40;
  int local_3c;
  QFileInfo aQStack_38 [4];
  undefined4 *local_34 [4];

  iVar2 = FUN_418cd85a();
  if (iVar2 == 0) {
    uVar4 = in_r2[1];
    uVar5 = in_r2[2];
    uVar6 = in_r2[3];
    *(undefined4 *)param_1 = *in_r2;
    *(undefined4 *)(param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined4 *)(param_1 + 0xc) = uVar6;
  }
  else {
    iVar8 = *(int *)(param_2 + 4);
    filePath((QModelIndex *)local_34);
    QDir::QDir(aQStack_44,(QString *)local_34);
    FUN_4186e0ca((QModelIndex *)local_34);
    iVar2 = QDir::mkdir((QString *)aQStack_44);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
    else {
      iVar2 = FUN_4191c288(iVar8);
      QFileInfo::QFileInfo((QFileInfo *)local_34);
      FUN_4191d69e(iVar8,iVar2);
      QFileInfo::~QFileInfo((QFileInfo *)local_34);
      piVar3 = (int *)FUN_4192066e(iVar2 + 8);
      iVar7 = *piVar3;
      QDir::absolutePath();
      uVar1 = QDir::separator();
      QString::QString((QString *)&local_3c,*(int *)(*in_r3 + 4) + *(int *)(local_40 + 4) + 1,0);
      local_34[0] = (undefined4 *)(local_3c + *(int *)(local_3c + 0xc));
      FUN_418a7754(&local_40,(QModelIndex *)local_34);
      *(undefined2 *)local_34[0] = uVar1;
      local_34[0] = (undefined4 *)((int)local_34[0] + 2);
      FUN_418a7754();
      QFileInfo::QFileInfo(aQStack_38,(QString *)&local_3c);
      FUN_41921c5e((QModelIndex *)local_34,iVar8 + 0x5c,aQStack_38);
      FUN_4191bea0(iVar7 + 0x18,(QModelIndex *)local_34);
      FUN_4191fd0e((QModelIndex *)local_34);
      QFileInfo::~QFileInfo(aQStack_38);
      FUN_4186e0ca((QString *)&local_3c);
      FUN_4186e0ca(&local_40);
      local_34[0] = &QListData::shared_null;
      FUN_41898f30((QModelIndex *)local_34);
      FUN_4191d5e4(iVar8,iVar2,(QModelIndex *)local_34);
      FUN_41873d40((QModelIndex *)local_34);
      FUN_4191c8f4(param_1,iVar8,iVar7);
    }
    QDir::~QDir(aQStack_44);
  }
  return param_1;
}
