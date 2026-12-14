// 功能：实现 cleanup：清理、释放相关资源或注销对象；调用 QColormap::cleanup、operator_delete，操作全局量 DAT_41a3a720，根据条件分支处理，返回处理结果。
// 名称：cleanup
// 地址：0x41988cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::cleanup() */

void QColormap::cleanup(void)

{
  if (DAT_41a3a720 != (void *)0x0) {
    operator_delete(DAT_41a3a720);
  }
  DAT_41a3a720 = (void *)0x0;
  return;
}
