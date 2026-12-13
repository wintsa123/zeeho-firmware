// 功能：SetupRearFilter：读取 SlopeList。
// 名称：getSlopeList
// 地址：0x92d3c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::getSlopeList(AudioControl::AudioFilterMethod) */

QList<int> * SetupRearFilter::getSlopeList(QList<int> *param_1,int param_2,int param_3,int param_4)

{
  QList<int> *local_20;
  int local_1c;
  int local_18;
  int local_14;

  *(undefined4 **)param_1 = &QListData::shared_null;
  local_1c = param_2;
  local_14 = param_4;
  if (param_3 == 0) {
    local_18 = 0xc;
    local_20 = param_1;
  }
  else {
    local_20 = (QList<int> *)0x6;
    local_18 = param_3;
    QList<int>::append(param_1,(int *)&local_20);
    local_1c = 0xc;
    QList<int>::append(param_1,&local_1c);
    local_18 = 0x12;
  }
  QList<int>::append(param_1,&local_18);
  local_14 = 0x18;
  QList<int>::append(param_1,&local_14);
  return param_1;
}
