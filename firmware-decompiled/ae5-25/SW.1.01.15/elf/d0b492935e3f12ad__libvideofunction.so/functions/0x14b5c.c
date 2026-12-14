// 功能：实现 close：清理、释放相关资源或注销对象；调用 video::VideoDecoder::close、LogPrint、PE_ES_Close、hwmem_free，使用字符串 "<1>[video][%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：close
// 地址：0x14b5c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::close() */

undefined4 __thiscall video::VideoDecoder::close(VideoDecoder *this)

{
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoDecoder.cpp","close",0xf8,"+.");
  if (*(int *)(this + 4) != 0) {
    PE_ES_Close();
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(lambo86_mem_addr **)(this + 8) != (lambo86_mem_addr *)0x0) {
    hwmem_free(*(lambo86_mem_addr **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  return 0;
}
