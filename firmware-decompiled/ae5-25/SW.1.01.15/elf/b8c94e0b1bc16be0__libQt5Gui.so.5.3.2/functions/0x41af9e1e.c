// 功能：QImageWriter：设置 Device。
// 名称：setDevice
// 地址：0x41af9e1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setDevice(QIODevice*) */

void __thiscall QImageWriter::setDevice(QImageWriter *this,QIODevice *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(*(int *)this + 4);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)this + 8) != '\0')) {
    (**(code **)(*piVar1 + 0x10))();
  }
  iVar2 = *(int *)this;
  *(QIODevice **)(iVar2 + 4) = param_1;
  *(undefined1 *)(iVar2 + 8) = 0;
  if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0xc) + 4))();
  }
  *(undefined4 *)(*(int *)this + 0xc) = 0;
  return;
}
