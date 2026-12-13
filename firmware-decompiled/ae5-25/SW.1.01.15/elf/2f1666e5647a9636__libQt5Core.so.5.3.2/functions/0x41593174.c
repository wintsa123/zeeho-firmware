// 功能：QPluginLoader：判断是否为 Loaded。
// 名称：isLoaded
// 地址：0x41593174
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::isLoaded() const */

bool __thiscall QPluginLoader::isLoaded(QPluginLoader *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 8);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return false;
  }
  return piVar1[6] != 0;
}
