// 功能：QFileSystemModel：设置 RootPath。
// 名称：setRootPath
// 地址：0x4191db3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QFileSystemModel::setRootPath(QString const&) */

QString * QFileSystemModel::setRootPath(QString *param_1)

{
  int iVar1;
  QFileSystemModel *in_r1;
  int *in_r2;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int local_6c;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  QDir aQStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  char *pcStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_50 = *in_r2;
  iVar2 = *(int *)(in_r1 + 4);
  FUN_4186dff2();
  QDir::QDir(aQStack_4c,(QString *)&local_50);
  if (*(int *)(*in_r2 + 4) != 0) {
    QDir::cleanPath((QString *)&local_38);
    iVar1 = local_38;
    local_38 = local_50;
    local_50 = iVar1;
    FUN_4186e0ca((QString *)&local_38);
    QDir::setPath((QString *)aQStack_4c);
  }
  *(undefined1 *)(iVar2 + 0xad) = 1;
  if ((*(int *)(*in_r2 + 4) == 0) || (*(int *)(local_50 + 4) != 0)) {
    QDir::path();
    iVar1 = ::operator==((QString *)&local_38,(QString *)&local_50);
    FUN_4186e0ca((QString *)&local_38);
    if (iVar1 == 0) {
      if (*(int *)(local_50 + 4) == 0) {
        local_6c = 1;
      }
      else {
        FUN_4191fd94((QString *)&local_38);
        local_6c = ::operator==((QString *)&local_50,(QString *)&local_38);
        FUN_4186e0ca((QString *)&local_38);
        if ((local_6c == 0) && (iVar1 = QDir::exists(), iVar1 == 0)) goto LAB_4191db9e;
      }
      rootPath((QFileSystemModel *)&local_48);
      bVar4 = false;
      if (*(int *)(local_48 + 4) != 0) {
        rootPath((QFileSystemModel *)&local_44);
        FUN_418a7724(&local_40,&DAT_419a05d4);
        local_38 = local_40;
        iVar1 = QString::operator==((QString *)&local_44,local_40,pcStack_3c);
        bVar4 = iVar1 == 0;
        FUN_4186e0ca((QFileSystemModel *)&local_44);
      }
      FUN_4186e0ca((QFileSystemModel *)&local_48);
      if (bVar4) {
        rootPath((QFileSystemModel *)&local_38);
        FUN_41921c3a(iVar2 + 0x5c,(QString *)&local_38);
        FUN_4186e0ca((QString *)&local_38);
        rootPath((QFileSystemModel *)&local_38);
        iVar1 = FUN_4191d778(iVar2,(QString *)&local_38,1);
        *(undefined1 *)(iVar1 + 4) = 0;
        FUN_4186e0ca((QString *)&local_38);
      }
      QDir::operator=((QDir *)(iVar2 + 0x58),aQStack_4c);
      piVar3 = &local_40;
      local_38 = -1;
      uStack_34 = 0xffffffff;
      uStack_30 = 0;
      uStack_2c = 0;
      if (local_6c == 0) {
        QDir::path();
        FUN_419206da(&local_60,iVar2,piVar3);
        local_38 = local_60;
        uStack_34 = uStack_5c;
        uStack_30 = uStack_58;
        uStack_2c = uStack_54;
      }
      else {
        FUN_418a7724(piVar3,&DAT_419a2261);
        local_44 = QString::fromLatin1_helper(pcStack_3c,local_40);
        QDir::setPath((QString *)(iVar2 + 0x58));
        piVar3 = &local_44;
      }
      FUN_4186e0ca(piVar3);
      (**(code **)(*(int *)in_r1 + 0x90))();
      rootPathChanged(in_r1,(QString *)&local_50);
      *(undefined1 *)(iVar2 + 0xa0) = 1;
      FUN_4191fdb0(iVar2);
      *(int *)param_1 = local_38;
      *(undefined4 *)(param_1 + 4) = uStack_34;
      *(undefined4 *)(param_1 + 8) = uStack_30;
      *(undefined4 *)(param_1 + 0xc) = uStack_2c;
      goto LAB_4191dbb6;
    }
  }
LAB_4191db9e:
  rootPath((QFileSystemModel *)&local_38);
  FUN_419206da(param_1,iVar2,(QString *)&local_38);
  FUN_4186e0ca((QString *)&local_38);
LAB_4191dbb6:
  QDir::~QDir(aQStack_4c);
  FUN_4186e0ca((QString *)&local_50);
  return param_1;
}
