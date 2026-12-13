// 功能：析构 QFunnyPlayerServicePlugin 对象。
// 名称：~QFunnyPlayerServicePlugin
// 地址：0x19040
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::~QFunnyPlayerServicePlugin() */

QFunnyPlayerServicePlugin * __thiscall
QFunnyPlayerServicePlugin::~QFunnyPlayerServicePlugin(QFunnyPlayerServicePlugin *this)

{
  int iVar1;
  int iVar2;
  Data *pDVar3;
  Data *pDVar4;

  *(undefined ***)this = &PTR_metaObject_0002bdc8;
  *(undefined ***)(this + 8) = &PTR_create_0002be14;
  *(undefined ***)(this + 0xc) = &PTR__QFunnyPlayerServicePlugin_0002be2c;
  *(undefined ***)(this + 0x10) = &PTR__QFunnyPlayerServicePlugin_0002be40;
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x14));
  if (iVar1 == 0) {
    pDVar4 = *(Data **)(this + 0x14);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + *(int *)(pDVar4 + 0xc) * 4 + 0x10;
    while (pDVar4 + iVar1 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      iVar2 = QtPrivate::RefCount::deref(*(RefCount **)pDVar3);
      if (iVar2 == 0) {
        QArrayData::deallocate(*(QArrayData **)pDVar3,2,4);
      }
    }
    QListData::dispose(pDVar4);
  }
  QMediaServiceProviderPlugin::~QMediaServiceProviderPlugin((QMediaServiceProviderPlugin *)this);
  return this;
}
