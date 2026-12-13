// 功能：QTextStream：设置 Device。
// 名称：setDevice
// 地址：0x4155f0b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setDevice(QIODevice*) */

void QTextStream::setDevice(QIODevice *param_1)

{
  int in_r1;
  undefined4 in_r3;
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  flush((QTextStream *)param_1);
  if ((char)piVar1[0x29] != '\0') {
    QObject::disconnect((QObject *)(piVar1 + 1),(char *)0x0,(QObject *)0x0,(char *)0x0);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
    *(undefined1 *)(piVar1 + 0x29) = 0;
  }
  FUN_4155d2e2(piVar1);
  piVar1[0x25] = 0;
  *piVar1 = in_r1;
  FUN_4155d654(piVar1);
  FUN_4155fa60((QObject *)(piVar1 + 1),param_1,*piVar1,in_r3);
  return;
}
