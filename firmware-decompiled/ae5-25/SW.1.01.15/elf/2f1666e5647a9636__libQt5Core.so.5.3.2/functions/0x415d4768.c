// 功能：QXmlStreamReader：设置 Device。
// 名称：setDevice
// 地址：0x415d4768
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::setDevice(QIODevice*) */

void QXmlStreamReader::setDevice(QIODevice *param_1)

{
  undefined4 in_r1;
  int iVar1;

  iVar1 = *(int *)param_1;
  if (*(char *)(iVar1 + 0x6c) != '\0') {
    if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x68) + 0x10))();
    }
    *(undefined1 *)(iVar1 + 0x6c) = 0;
  }
  *(undefined4 *)(iVar1 + 0x68) = in_r1;
  FUN_415d4612(iVar1);
  return;
}
