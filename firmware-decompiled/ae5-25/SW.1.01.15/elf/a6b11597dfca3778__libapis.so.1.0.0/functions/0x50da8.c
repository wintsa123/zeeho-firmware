// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x50da8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::~QMap() */

QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> * __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::~QMap
          (QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy
              (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)this);
  }
  return this;
}
