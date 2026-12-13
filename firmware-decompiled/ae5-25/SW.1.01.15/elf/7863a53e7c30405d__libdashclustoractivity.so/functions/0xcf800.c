// 功能：功能未能确认；可见对 QByteArray::QByteArray、QVariant::QVariant 的调用。
// 名称：AnimationBIND_Init
// 地址：0xcf800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationBIND_Init() */

void __thiscall platformtheme::AnimationBIND_Init(platformtheme *this)

{
  undefined4 uVar1;
  QByteArray aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  uVar1 = *(undefined4 *)(this + 0x3d8);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,1.0);
  setQPropertyStartAnimation
            (0x3e2aaaab,this,4,uVar1,(QByteArray *)&local_60,3000,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x3d8);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_5c = 0x43520000;
  local_60 = 0xc3948000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x43520000;
  local_58 = 0x43680000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyStartAnimation(this,4,uVar1,aQStack_64,500,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 0x3e0);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,0.0);
  QVariant::QVariant(aQStack_38,1.0);
  setQPropertyStartAnimation(this,4,uVar1,(QVariant *)&local_58,500,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0x3e0);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_5c = 0x43520000;
  local_60 = 0x44800000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x43520000;
  local_58 = 0x43f70000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyStartAnimation(this,4,uVar1,aQStack_64,500,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 1000);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f555555,this,4,uVar1,(QByteArray *)&local_60,600,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 1000);
  QByteArray::QByteArray((QByteArray *)&local_60,"rotation",-1);
  QVariant::QVariant((QVariant *)&local_58,-180.0);
  QVariant::QVariant(aQStack_48,0.0);
  QVariant::QVariant(aQStack_38,-180.0);
  setQPropertyStartAnimation
            (0x3f19999a,this,4,uVar1,(QByteArray *)&local_60,1000,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x3f0);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f19999a,this,4,uVar1,(QByteArray *)&local_60,1000,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  QObject::connect(aQStack_38,*(undefined4 *)(this + 0x4f8),"2finished()",this,"1hidePrivateEggs()",
                   0);
  QMetaObject::Connection::~Connection(aQStack_38);
  return;
}
