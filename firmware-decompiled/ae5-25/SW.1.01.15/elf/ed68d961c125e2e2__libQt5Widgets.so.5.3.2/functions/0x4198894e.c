// 功能：实现 unsetSpacing：处理相关业务逻辑；调用 QGraphicsAnchor::unsetSpacing、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：unsetSpacing
// 地址：0x4198894e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::unsetSpacing() */

void QGraphicsAnchor::unsetSpacing(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = *(int *)(in_r0 + 4);
  if (*(int *)(iVar1 + 0x44) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'n';
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QGraphicsAnchor::setSpacing: The anchor does not exist.",1,"default",iVar1)
    ;
  }
  else {
    *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfe;
    (**(code **)(**(int **)(*(int *)(iVar1 + 0x40) + 0x5c) + 0x18))();
  }
  return;
}
