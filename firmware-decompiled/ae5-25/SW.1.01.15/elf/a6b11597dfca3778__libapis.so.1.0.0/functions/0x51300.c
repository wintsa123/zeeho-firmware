// 功能：功能未能确认；可见对 findNode、QList 的调用。
// 名称：staReset
// 地址：0x51300
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::staReset(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::staReset(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  string *local_14;

  this[0x5c] = (WifiControlPrivate)0x0;
  local_14 = param_1;
  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)
             QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                       ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54),
                        param_1);
    local_14 = (string *)*puVar2;
    *puVar2 = &QListData::shared_null;
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_14);
  }
  return;
}
