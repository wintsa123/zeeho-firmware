// 功能：功能未能确认。
// 名称：FUN_415d137a
// 地址：0x415d137a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415d137a(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return true;
  }
  return (undefined1 *)*param_1 == QArrayData::shared_null;
}
