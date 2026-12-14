// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41575a62、FUN_41575a04、QTextStream::atEnd、QTextStream::readLine、QString::simplified，使用字符串 "Rules"，并访问全局量 LAB_4157521c，根据条件分支处理。
// 名称：FUN_41575124
// 地址：0x41575124
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41575124(QString *param_1,QTextStream *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64 [3];
  undefined4 local_58 [3];
  undefined4 local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_4c = *(undefined4 *)(param_1 + 4);
  *(undefined1 **)(param_1 + 4) = QArrayData::shared_null;
  FUN_41575a62(&local_3c,param_1 + 4);
  FUN_41575a04(&local_3c);
  FUN_41575a04(&local_4c);
  do {
    iVar1 = QTextStream::atEnd(param_2);
    if (iVar1 != 0) {
      return;
    }
    QTextStream::readLine(CONCAT44(param_2,(QString *)&local_6c));
    QString::simplified();
    uVar5 = local_6c;
    local_6c = local_64[0];
    local_64[0] = uVar5;
    FUN_414d7bdc(local_64);
    QString::remove((QString *)&local_6c,0x20,1);
    iVar1 = QString::startsWith((QString *)&local_6c,0x3b,1);
    if (iVar1 == 0) {
      iVar1 = QString::startsWith((QString *)&local_6c,0x5b,1);
      if ((iVar1 == 0) || (iVar1 = QString::endsWith((QString *)&local_6c,0x5d,1), iVar1 == 0)) {
        FUN_414dabe4(&local_3c,"Rules");
        iVar1 = QString::operator==(param_1,local_3c,uStack_38);
        if ((iVar1 == 0) ||
           ((iVar1 = QString::indexOf((QString *)&local_6c,0x3d,0,1), iVar1 == -1 ||
            (iVar3 = QString::lastIndexOf((QString *)&local_6c,0x3d,0xffffffff,1), iVar1 != iVar3)))
           ) goto LAB_4157521c;
        QString::leftRef((int)local_64);
        QString::midRef((int)local_58,(int)&local_6c);
        FUN_414dabe4(&local_3c,&DAT_415e23f5);
        local_4c = local_3c;
        uStack_48 = uStack_38;
        iVar1 = operator==(local_3c,uStack_38,local_58);
        if (iVar1 == 0) {
          FUN_414dabe4(&local_4c,"false");
          local_3c = local_4c;
          uStack_38 = uStack_48;
          uVar4 = operator==(local_4c,uStack_48,local_58);
          iVar1 = -((uVar4 ^ 1) & 0xff);
        }
        else {
          iVar1 = 1;
        }
        FUN_41574ea8(&local_4c,local_64,iVar1 == 1);
        if ((local_44 == 0) || (iVar1 == -1)) {
          local_3c = 1;
          uStack_38 = 0xe7;
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qloggingregistry.cpp"
          ;
          local_30 = "setContent";
          local_2c = "qt.core.logging";
          QString::toUtf8_helper((QString *)&local_68,(QString *)&local_6c);
          QMessageLogger::warning
                    ((char *)&local_3c,"Ignoring malformed logging rule: \'%s\'",
                     *(int *)(local_68 + 0xc) + local_68);
          FUN_414d7bbc((QString *)&local_68);
        }
        else {
          FUN_41575c84(param_1 + 4,&local_4c);
        }
        puVar2 = &local_4c;
      }
      else {
        QString::mid((int)local_58,(int)&local_6c);
        uVar5 = *(undefined4 *)param_1;
        *(undefined4 *)param_1 = local_58[0];
        puVar2 = local_58;
        local_58[0] = uVar5;
      }
      FUN_414d7bdc(puVar2);
    }
LAB_4157521c:
    FUN_414d7bdc((QString *)&local_6c);
  } while( true );
}
