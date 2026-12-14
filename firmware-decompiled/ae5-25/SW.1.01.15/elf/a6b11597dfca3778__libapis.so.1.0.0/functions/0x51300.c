// 功能：复位某个 SSID 的 STA 状态：清零 this+0x5c 字段，若 QMap<string,QList<WifiStaInfo>>（this+0x54）中存在该键则将其列表替换为 shared_null 并析构旧 QList。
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
