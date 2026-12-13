// 功能：功能未能确认；可见对 LogPrint、PE_ES_Close 的调用。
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
