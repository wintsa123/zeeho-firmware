// 功能：platformtheme::AnimationMEDAL_Init：为勋章/骑行彩蛋动画（this+0x3c8、this+0x3d0 控件）配置属性动画，包括 opacity 3000ms 0→1、scale 0→1、pos 从 (512,300) 到 (360,148) 的 300ms 动画，以及另一控件的淡入，最后连接 this+0x4f4 的 finished 到 hideRideEggs()。
// 名称：AnimationMEDAL_Init
// 地址：0xcf5d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationMEDAL_Init() */

void __thiscall platformtheme::AnimationMEDAL_Init(platformtheme *this)

{
  undefined4 uVar1;
  QByteArray aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [16];

  uVar1 = *(undefined4 *)(this + 0x3c8);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_50,0.0);
  QVariant::QVariant(aQStack_40,1.0);
  QVariant::QVariant(aQStack_30,1.0);
  setQPropertyStartAnimation
            (0x3eaaaaab,this,3,uVar1,(QByteArray *)&local_58,3000,(QVariant *)&local_50,aQStack_40,
             aQStack_30);
  QVariant::~QVariant(aQStack_30);
  QVariant::~QVariant(aQStack_40);
  QVariant::~QVariant((QVariant *)&local_50);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0x3c8);
  QByteArray::QByteArray((QByteArray *)&local_50,"scale",-1);
  QVariant::QVariant(aQStack_40,0.0);
  QVariant::QVariant(aQStack_30,1.0);
  setQPropertyStartAnimation(this,3,uVar1,(QVariant *)&local_50,300,aQStack_40,aQStack_30);
  QVariant::~QVariant(aQStack_30);
  QVariant::~QVariant(aQStack_40);
  QByteArray::~QByteArray((QByteArray *)&local_50);
  uVar1 = *(undefined4 *)(this + 0x3c8);
  QByteArray::QByteArray(aQStack_5c,"pos",-1);
  local_58 = 0x44000000;
  local_54 = 0x43960000;
  QVariant::QVariant(aQStack_40,(QPointF *)&local_58);
  local_50 = 0x43b40000;
  local_4c = 0x43140000;
  QVariant::QVariant(aQStack_30,(QPointF *)&local_50);
  setQPropertyStartAnimation(this,3,uVar1,aQStack_5c,300,aQStack_40,aQStack_30);
  QVariant::~QVariant(aQStack_30);
  QVariant::~QVariant(aQStack_40);
  QByteArray::~QByteArray(aQStack_5c);
  uVar1 = *(undefined4 *)(this + 0x3d0);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_50,0.0);
  QVariant::QVariant(aQStack_40,1.0);
  QVariant::QVariant(aQStack_30,0.0);
  setQPropertyStartAnimation
            (0x3e99999a,this,3,uVar1,(QByteArray *)&local_58,1000,(QVariant *)&local_50,aQStack_40,
             aQStack_30);
  QVariant::~QVariant(aQStack_30);
  QVariant::~QVariant(aQStack_40);
  QVariant::~QVariant((QVariant *)&local_50);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  QObject::connect(aQStack_30,*(undefined4 *)(this + 0x4f4),"2finished()",this,"1hideRideEggs()",0);
  QMetaObject::Connection::~Connection(aQStack_30);
  return;
}
