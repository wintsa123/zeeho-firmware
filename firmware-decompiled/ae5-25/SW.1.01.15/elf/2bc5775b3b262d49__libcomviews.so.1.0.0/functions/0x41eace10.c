// 功能：Qt 信号槽分发器（ComList）：转发 itemClicked(QString,QString) 与 itemClied(QModelIndex) 等调用并处理返回值回写。
// 名称：FUN_41eace10
// 地址：0x41eace10
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eace10(ComList *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  RefCount *local_18;
  RefCount *local_14;

  if (param_2 == 0) {
    local_14 = (RefCount *)param_4;
    if (param_3 == 0) {
      local_18 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_18);
      local_14 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_14);
      ComList::itemClicked(param_1,(QString *)&local_18,(QString *)&local_14);
      QString::~QString((QString *)&local_14);
      QString::~QString((QString *)&local_18);
    }
    else if (param_3 == 1) {
      puVar1 = (undefined4 *)param_4[1];
      local_18 = (RefCount *)param_3;
      ComList::itemClied(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],0);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == ComList::itemClicked)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
