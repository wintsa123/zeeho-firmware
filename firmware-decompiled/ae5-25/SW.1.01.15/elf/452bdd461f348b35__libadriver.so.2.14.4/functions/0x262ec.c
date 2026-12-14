// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpRiscSound::unInit、AUDIF_Free_Bsbuf_Virt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unInit
// 地址：0x262ec
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::unInit() */

undefined4 __thiscall SpRiscSound::unInit(SpRiscSound *this)

{
  if ((*(uchar **)(this + 0x1c) == (uchar *)0x0) || (*(int *)(this + 0x20) == 0)) {
    return 0;
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 0x1c),*(int *)(this + 0x20));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return 0;
}
