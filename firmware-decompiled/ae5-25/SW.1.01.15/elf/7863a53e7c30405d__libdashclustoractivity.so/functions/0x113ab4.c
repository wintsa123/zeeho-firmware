// 功能：把毫秒时间值格式化为时分秒字符串：按 3600000/60000/1000 分解，构造 "%1:%2:%3" 并用两位补零参数填充。
// 名称：formatTime
// 地址：0x113ab4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* formatTime(int) */

int formatTime(int param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  __aeabi_idivmod();
  __aeabi_idivmod(extraout_r1,3600000);
  __aeabi_idivmod(extraout_r1_00,60000);
  QString::number((long)aQStack_44,extraout_r1 / 3600000);
  QString::number((long)aQStack_40,extraout_r1_00 / 60000);
  QString::number((long)aQStack_3c,extraout_r1_01 / 1000);
  QString::number((long)aQStack_38,extraout_r1_01 % 1000);
  QString::QString(aQStack_34,"%1:%2:%3");
  QString::arg(aQStack_30,aQStack_34,aQStack_44,2,0x30);
  QString::arg(aQStack_2c,aQStack_30,aQStack_40,2,0x30);
  QString::arg(param_1,aQStack_2c,aQStack_3c,2,0x30);
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  QString::~QString(aQStack_34);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  return param_1;
}
