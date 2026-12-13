// 功能：功能未能确认；函数体调用了 FUN_414dabe4、FUN_414f8bc8。
// 名称：baseName
// 地址：0x41556ad8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::baseName() const */

void QFileInfo::baseName(void)

{
  int *in_r1;
  undefined1 local_18 [12];

  if ((int)((uint)*(byte *)(*in_r1 + 0x73) << 0x19) < 0) {
    FUN_414dabe4(local_18,&DAT_4168a095);
    FUN_414f8bc8();
  }
  else {
    FUN_415738d2();
  }
  return;
}
