// 功能：GeneralDialog::wrapText：给文本加引号并控制显示宽度，超长时左侧截断并追加省略号，仍超宽则拆成两行显示。
// 名称：wrapText
// 地址：0x111908
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::wrapText(QString const&, int, int) */

GeneralDialog * __thiscall
GeneralDialog::wrapText(GeneralDialog *this,QString *param_1,int param_2,int param_3)

{
  int local_40;
  RefCount *local_3c;
  RefCount *local_38;
  undefined4 local_34;
  undefined4 local_30;
  RefCount *local_2c [2];

  QString::QString((QString *)&local_40,&DAT_0019a868);
  local_3c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_3c);
  if ((param_3 * 2 - *(int *)(local_40 + 4)) + -2 < *(int *)(*(int *)param_2 + 4)) {
    QString::left((int)&local_30);
    FUN_001116c2((QString *)local_2c,local_30,"...");
    QString::operator=((QString *)&local_3c,(QString *)local_2c);
    QString::~QString((QString *)local_2c);
    QString::~QString((QString *)&local_30);
  }
  QString::QString((QString *)&local_30,"\"%1\"");
  QString::arg((QString *)local_2c,(QString *)&local_30,(QString *)&local_3c,0,0x20);
  local_38 = local_2c[0];
  QtPrivate::RefCount::ref(local_2c[0]);
  QString::append((QString *)&local_38);
  QString::~QString((QString *)local_2c);
  QString::~QString((QString *)&local_30);
  if (param_3 < *(int *)(local_38 + 4)) {
    QString::left((int)&local_34);
    QString::mid((int)&local_30,(int)&local_38);
    FUN_001116c2((QString *)local_2c,local_34,"\n");
    *(RefCount **)this = local_2c[0];
    QtPrivate::RefCount::ref(local_2c[0]);
    QString::append((QString *)this);
    QString::~QString((QString *)local_2c);
    QString::~QString((QString *)&local_30);
    QString::~QString((QString *)&local_34);
  }
  else {
    *(RefCount **)this = local_38;
    local_38 = (RefCount *)&QArrayData::shared_null;
  }
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return this;
}
