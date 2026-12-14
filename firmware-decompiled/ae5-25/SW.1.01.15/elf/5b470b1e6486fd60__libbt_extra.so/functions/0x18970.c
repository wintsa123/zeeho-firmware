// 功能：实现 pcmoutbuf_deinit：清理、释放相关资源或注销对象；调用 BT_GL_Free，操作全局量 DAT_0002c328，根据条件分支处理。
// 名称：pcmoutbuf_deinit
// 地址：0x18970
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void pcmoutbuf_deinit(void)

{
  if (DAT_0002c328 != 0) {
    BT_GL_Free();
    DAT_0002c328 = 0;
  }
  return;
}
