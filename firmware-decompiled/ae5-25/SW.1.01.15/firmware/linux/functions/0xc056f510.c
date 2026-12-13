// 功能：功能未能确认；可见将 1 写入 _DAT_c0849704 的操作。
// 名称：gckDEBUGFS_Initialize
// 地址：0xc056f510
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckDEBUGFS_Initialize(void)

{
  if (_DAT_c0849704 == 0) {
    _DAT_c08496fc = _DAT_c0849704;
    _DAT_c0849700 = _DAT_c0849704;
    _DAT_c0849704 = 1;
  }
  return _DAT_c0849704;
}
