// 功能：构造 QPlatformSessionManager 对象。
// 名称：QPlatformSessionManager
// 地址：0x41af04b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::QPlatformSessionManager(QString const&, QString const&) */

QPlatformSessionManager * __thiscall
QPlatformSessionManager::QPlatformSessionManager
          (QPlatformSessionManager *this,QString *param_1,QString *param_2)

{
  *(undefined ***)this = &PTR__QPlatformSessionManager_41bf16c4;
  *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  FUN_41ad6a76();
  *(undefined4 *)(this + 8) = *(undefined4 *)param_2;
  FUN_41ad6a76();
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
