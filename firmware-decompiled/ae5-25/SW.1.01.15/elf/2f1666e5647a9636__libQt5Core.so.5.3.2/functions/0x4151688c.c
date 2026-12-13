// 功能：功能未能确认；函数体调用了 FUN_415161c2、FUN_415160fc。
// 名称：windowsIdToDefaultIanaId
// 地址：0x4151688c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::windowsIdToDefaultIanaId(QByteArray const&) */

QByteArray * QTimeZonePrivate::windowsIdToDefaultIanaId(QByteArray *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_415161c2();
  iVar2 = 0;
  do {
    if ((ushort)(&DAT_4164a8e8)[iVar2 * 6] == uVar1) {
      FUN_415160fc(param_1,(&DAT_4164a8ec)[iVar2 * 6]);
      return param_1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 100);
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
