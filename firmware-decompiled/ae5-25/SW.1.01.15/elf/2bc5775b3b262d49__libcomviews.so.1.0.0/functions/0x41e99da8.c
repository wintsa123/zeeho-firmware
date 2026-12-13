// 功能：调用 BaseControlPrivate::streamTypeVolumeChanged 处理状态变化。
// 名称：streamTypeVolumeChanged
// 地址：0x41e99da8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::streamTypeVolumeChanged(QMap<QString, int>, bool, bool) */

void __thiscall
BaseControl::streamTypeVolumeChanged
          (BaseControl *this,QMap *param_2,undefined4 param_3,undefined4 param_4)

{
  BaseControlPrivate *pBVar1;
  QMap *pQStack_1c;
  undefined4 uStack_18;

  pBVar1 = *(BaseControlPrivate **)(this + 8);
  pQStack_1c = param_2;
  uStack_18 = param_3;
  QMap<QString,int>::QMap((QMap<QString,int> *)&pQStack_1c,param_2);
  BaseControlPrivate::streamTypeVolumeChanged
            (pBVar1,(QMap<QString,int> *)&pQStack_1c,param_3,param_4,this);
  QMap<QString,int>::~QMap((QMap<QString,int> *)&pQStack_1c);
  return;
}
