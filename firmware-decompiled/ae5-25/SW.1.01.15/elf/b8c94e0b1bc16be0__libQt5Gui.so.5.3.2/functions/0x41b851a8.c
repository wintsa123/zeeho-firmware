// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、QRasterPaintEngine::updateMatrix，操作全局量 LAB_41b7ed60、LAB_41b7ed68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b851a8
// 地址：0x41b851a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b851a8(QRasterPaintEngine *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_41b7defe();
  if (*(int *)(iVar1 + 0x228) == 0) {
    return;
  }
  iVar1 = FUN_41b7defe();
  if (*(int *)(iVar1 + 0x228) << 0x19 < 0) {
    QRasterPaintEngine::updateMatrix(param_1,(QTransform *)(iVar1 + 0x6c));
  }
  if ((*(uint *)(iVar1 + 0x228) & 0x1401) == 0) goto LAB_41b7ed60;
  if ((*(char *)(iVar1 + 0x14c) == '\x01') && (*(int *)(iVar1 + 0x21c) == 0x100)) {
    bVar2 = true;
    if (*(int *)(iVar1 + 0xf8) != 3) {
      if (*(int *)(iVar1 + 0xf8) != 0) goto LAB_41b7ed68;
      bVar2 = *(char *)(iVar1 + 0x157) == -1;
    }
  }
  else {
LAB_41b7ed68:
    bVar2 = false;
  }
  *(byte *)(iVar1 + 0x22c) = *(byte *)(iVar1 + 0x22c) & 0xbf | bVar2 << 6;
LAB_41b7ed60:
  *(undefined4 *)(iVar1 + 0x228) = 0;
  return;
}
