// 功能：QSupportedWritingSystems：设置 Supported。
// 名称：setSupported
// 地址：0x41b54f54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::setSupported(QFontDatabase::WritingSystem, bool) */

void __thiscall
QSupportedWritingSystems::setSupported
          (QSupportedWritingSystems *this,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;

  detach(this);
  iVar3 = *(int *)this;
  puVar2 = *(uint **)(iVar3 + 4);
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      uVar1 = FUN_41b55586(0,2);
      *(undefined4 *)(iVar3 + 4) = uVar1;
    }
    else {
      FUN_41b55638(iVar3 + 4,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  *(undefined1 *)(*(int *)(iVar3 + 4) + param_2 + *(int *)(*(int *)(iVar3 + 4) + 0xc)) = param_3;
  return;
}
