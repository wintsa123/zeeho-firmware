// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpRiscFifo::unInit、audioPrint，使用字符串 "<1>[%s %s %s %d] INF:"，返回处理结果。
// 名称：unInit
// 地址：0x25da8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::unInit() */

undefined4 SpRiscFifo::unInit(void)

{
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","unInit",0x4c,".");
  return 0;
}
