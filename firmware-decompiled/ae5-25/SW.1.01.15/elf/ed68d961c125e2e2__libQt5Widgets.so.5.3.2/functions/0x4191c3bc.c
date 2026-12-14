// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191fc6c、QLocale::QLocale、QLocale::toString、VectorSignedFixedToFloat、__aeabi_l2f，使用字符串 "%1 bytes"，并访问全局量 LAB_4191c410，根据条件分支处理。
// 名称：FUN_4191c3bc
// 地址：0x4191c3bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191c3bc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  undefined1 auStack_2c [4];
  QLocale aQStack_28 [4];
  undefined1 auStack_24 [8];

  if (param_4 < 0x100) {
    if (param_4 < (int)(uint)(param_3 < 0x40000000)) {
      if (param_4 < (int)(uint)(param_3 < 0x100000)) {
        if (param_4 < (int)(uint)(param_3 < 0x400)) {
          FUN_4191fc6c(auStack_2c,"%1 bytes",0,0xffffffff);
          QLocale::QLocale(aQStack_28);
        }
        else {
          FUN_4191fc6c(auStack_2c,"%1 KB",0,0xffffffff);
          QLocale::QLocale(aQStack_28);
        }
        QLocale::toString(CONCAT44(aQStack_28,auStack_24));
        goto LAB_4191c410;
      }
      FUN_4191fc6c(auStack_2c,"%1 MB",0,0xffffffff);
      QLocale::QLocale(aQStack_28);
      fVar1 = (float)VectorSignedFixedToFloat(param_3,0x20,0x14);
    }
    else {
      FUN_4191fc6c(auStack_2c,"%1 GB",0,0xffffffff);
      QLocale::QLocale(aQStack_28);
      fVar1 = (float)__aeabi_l2f(param_3,param_4);
      fVar1 = fVar1 * 9.313226e-10;
    }
  }
  else {
    FUN_4191fc6c(auStack_2c,"%1 TB",0,0xffffffff);
    QLocale::QLocale(aQStack_28);
    fVar1 = (float)__aeabi_l2f(param_3,param_4);
    fVar1 = fVar1 * 9.094947e-13;
  }
  QLocale::toString((double)fVar1,(char)auStack_24,(int)aQStack_28);
LAB_4191c410:
  QString::arg(param_1,auStack_2c,auStack_24,0,0x20);
  FUN_4186e0ca(auStack_24);
  QLocale::~QLocale(aQStack_28);
  FUN_4186e0ca(auStack_2c);
  return param_1;
}
