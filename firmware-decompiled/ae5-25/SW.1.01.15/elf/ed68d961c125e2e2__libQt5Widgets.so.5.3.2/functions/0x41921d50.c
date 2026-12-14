// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::fileName、FUN_4186dff2、QFileInfo::QFileInfo、FUN_4192263c、QFileInfo::~QFileInfo，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41921d50
// 地址：0x41921d50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921d50(undefined4 param_1,QFileInfo *param_2,QElapsedTimer *param_3,char *param_4,
                 int *param_5,undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  QFileInfo::fileName();
  local_38 = local_3c;
  FUN_4186dff2();
  QFileInfo::QFileInfo((QFileInfo *)&uStack_34,param_2);
  FUN_4192263c(param_5,&local_38);
  QFileInfo::~QFileInfo((QFileInfo *)&uStack_34);
  FUN_4186e0ca(&local_38);
  FUN_4186e0ca(&local_3c);
  QElapsedTimer::start();
  if ((*param_4 == '\0') || (*(int *)(*param_5 + 0xc) - *(int *)(*param_5 + 8) < 0x65)) {
    uVar3 = QElapsedTimer::msecsTo(param_3);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = 1000 < (uint)uVar3;
    if ((int)(-(uint)bVar2 - iVar1) < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2))) {
      return;
    }
  }
  FUN_41996280(param_1,param_6,param_5);
  local_3c = *param_5;
  *param_5 = (int)&QListData::shared_null;
  FUN_4192115c(&local_3c);
  *(int *)param_3 = local_38;
  *(undefined4 *)(param_3 + 4) = uStack_34;
  *(undefined4 *)(param_3 + 8) = uStack_30;
  *(undefined4 *)(param_3 + 0xc) = uStack_2c;
  *param_4 = '\0';
  return;
}
