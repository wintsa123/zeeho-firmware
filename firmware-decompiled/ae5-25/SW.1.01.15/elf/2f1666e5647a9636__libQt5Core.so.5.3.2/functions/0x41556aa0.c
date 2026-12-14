// 功能：实现 fileName：处理相关业务逻辑；调用 QFileInfo::fileName、FUN_414dabe4、FUN_414f8bc8、FUN_415737a6，操作全局量 DAT_4168a095，根据条件分支处理，返回处理结果。
// 名称：fileName
// 地址：0x41556aa0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::fileName() const */

void QFileInfo::fileName(void)

{
  int *in_r1;
  undefined1 local_18 [12];

  if ((int)((uint)*(byte *)(*in_r1 + 0x73) << 0x19) < 0) {
    FUN_414dabe4(local_18,&DAT_4168a095);
    FUN_414f8bc8();
  }
  else {
    FUN_415737a6();
  }
  return;
}
