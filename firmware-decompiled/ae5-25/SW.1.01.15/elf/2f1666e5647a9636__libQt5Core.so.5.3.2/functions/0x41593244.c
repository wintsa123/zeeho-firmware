// 功能：实现 unload：清理、释放相关资源或注销对象；调用 QPluginLoader::unload、QMetaObject::tr、FUN_414d7bdc、FUN_415969de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unload
// 地址：0x41593244
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::unload() */

undefined4 __thiscall QPluginLoader::unload(QPluginLoader *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;

  iVar3 = *(int *)(this + 8);
  if (this[0xc] == (QPluginLoader)0x0) {
    uVar1 = 0;
    if (iVar3 != 0) {
      QMetaObject::tr((char *)&local_14,(char *)&staticMetaObject,0x41687e3a);
      uVar2 = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x24) = local_14;
      local_14 = uVar2;
      FUN_414d7bdc(&local_14);
    }
  }
  else {
    this[0xc] = (QPluginLoader)0x0;
    uVar1 = FUN_415969de(iVar3);
  }
  return uVar1;
}
