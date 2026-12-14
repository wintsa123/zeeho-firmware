// 功能：实现 instance：处理相关业务逻辑；调用 QPluginLoader::instance、isLoaded、load、FUN_414d7c78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：instance
// 地址：0x415933e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::instance() */

undefined4 __thiscall QPluginLoader::instance(QPluginLoader *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = isLoaded(this);
  if ((iVar1 != 0) || (iVar1 = load(this), iVar1 != 0)) {
    iVar1 = *(int *)(this + 8);
    if (((*(int *)(iVar1 + 0x10) == 0) ||
        ((*(int *)(*(int *)(iVar1 + 0x10) + 4) == 0 || (*(int *)(iVar1 + 0x14) == 0)))) &&
       (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
      uVar2 = (**(code **)(iVar1 + 0x18))();
      FUN_414d7c78(iVar1 + 0x10,uVar2);
    }
    iVar1 = *(int *)(*(int *)(this + 8) + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
      return *(undefined4 *)(*(int *)(this + 8) + 0x14);
    }
  }
  return 0;
}
