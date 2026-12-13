// 功能：功能未能确认；函数体调用了 FUN_4159731c、FUN_41596ac0。
// 名称：load
// 地址：0x4159313e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::load() */

uint __thiscall QPluginLoader::load(QPluginLoader *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(this + 8);
  if ((piVar3 != (int *)0x0) && (*(int *)(piVar3[1] + 4) != 0)) {
    if ((byte)this[0xc] == 0) {
      iVar1 = FUN_4159731c(piVar3);
      if (iVar1 != 0) {
        this[0xc] = (QPluginLoader)0x1;
        uVar2 = FUN_41596ac0(*(undefined4 *)(this + 8));
        return uVar2;
      }
    }
    else if ((*piVar3 != 0) && (piVar3[6] != 0)) {
      return (uint)(byte)this[0xc];
    }
  }
  return 0;
}
