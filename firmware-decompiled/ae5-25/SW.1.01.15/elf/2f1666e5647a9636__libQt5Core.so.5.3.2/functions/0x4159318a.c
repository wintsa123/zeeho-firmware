// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：fileName
// 地址：0x4159318a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::fileName() const */

void QPluginLoader::fileName(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 8) == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 4);
    FUN_414d5462();
  }
  return;
}
