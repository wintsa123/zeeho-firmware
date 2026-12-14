// 功能：BaseWidget::arrayToQString：把指定长度的 char 字节数组拷贝为 QByteArray，取其数据指针在首个 NUL 或长度处截断，再经 QString::fromLocal8Bit 转为 QString；数组为空或长度<1 时返回空串。
// 名称：arrayToQString
// 地址：0x656e8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::arrayToQString(char const*, int) */

char * BaseWidget::arrayToQString(char *param_1,int param_2)

{
  char *pcVar1;
  char *in_r2;
  int iVar2;
  int in_r3;
  int local_14 [2];

  if ((in_r2 == (char *)0x0) || (in_r3 < 1)) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    local_14[0] = param_2;
    QByteArray::QByteArray((QByteArray *)local_14,in_r2,in_r3);
    pcVar1 = (char *)(local_14[0] + *(int *)(local_14[0] + 0xc));
    if (pcVar1 == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      for (iVar2 = 0; (*(int *)(local_14[0] + 4) != iVar2 && (pcVar1[iVar2] != '\0'));
          iVar2 = iVar2 + 1) {
      }
    }
    QString::fromLocal8Bit((QString *)param_1,pcVar1,iVar2);
    QByteArray::~QByteArray((QByteArray *)local_14);
  }
  return param_1;
}
