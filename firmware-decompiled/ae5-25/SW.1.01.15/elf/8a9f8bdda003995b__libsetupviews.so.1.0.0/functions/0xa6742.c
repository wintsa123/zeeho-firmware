// 功能：SetupSpekTest 信号分发器：case0 调用 reutrnBtnClicked；case1 取 QString 参数调用 controlBtnClicked；case2 取 QString 参数调用 changeSource。
// 名称：FUN_000a6742
// 地址：0xa6742
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6742(SetupSpekTest *param_1,int param_2,int param_3,int param_4)

{
  RefCount *local_14;
  int iStack_10;

  if (param_2 == 0) {
    iStack_10 = param_3;
    if (param_3 == 1) {
      local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
      QtPrivate::RefCount::ref(local_14);
      SetupSpekTest::controlBtnClicked(param_1,(QString *)&local_14);
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          local_14 = (RefCount *)param_2;
          SetupSpekTest::reutrnBtnClicked();
          return;
        }
        return;
      }
      local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
      QtPrivate::RefCount::ref(local_14);
      SetupSpekTest::changeSource(param_1,(QString *)&local_14);
    }
    QString::~QString((QString *)&local_14);
  }
  return;
}
