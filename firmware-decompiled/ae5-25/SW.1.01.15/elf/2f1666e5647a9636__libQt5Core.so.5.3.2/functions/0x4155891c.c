// 功能：读取 QIODevice 的尺寸。
// 名称：size
// 地址：0x4155891c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::size() const */

undefined8 __thiscall QIODevice::size(QIODevice *this)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_41559b90(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41558932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)this + 0x50))(this);
  return uVar2;
}
