// 功能：实现 UI_get_default_method：查询、读取或获取所需数据；调用 UI_OpenSSL，操作全局量 DAT_00372dbc，根据条件分支处理，返回处理结果。
// 名称：UI_get_default_method
// 地址：0x217c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI_METHOD * UI_get_default_method(void)

{
  if (DAT_00372dbc == (UI_METHOD *)0x0) {
    DAT_00372dbc = UI_OpenSSL();
    return DAT_00372dbc;
  }
  return DAT_00372dbc;
}
