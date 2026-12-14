// 功能：实现 freeCurrentResources：清理、释放相关资源或注销对象；调用 playback::FFmpegMetaData::freeCurrentResources、free、XOSAL::ShareMemory::~ShareMemory、operator_delete、av_frame_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：freeCurrentResources
// 地址：0x144cc
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::freeCurrentResources() */

void __thiscall playback::FFmpegMetaData::freeCurrentResources(FFmpegMetaData *this)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  ShareMemory *this_00;

  __ptr = *(void **)(this + 0x1c);
  if (0 < *(int *)(this + 0x18)) {
    iVar2 = 0;
    do {
      free(*(void **)((int)__ptr + iVar2 * 4));
      iVar1 = *(int *)(this + 0x18);
      __ptr = *(void **)(this + 0x1c);
      *(undefined4 *)((int)__ptr + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  this_00 = *(ShareMemory **)(this + 0x30);
  if (this_00 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int *)(this + 0x14) != 0) {
    av_frame_free(this + 0x14);
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (*(int *)(this + 0xc) != 0) {
    sws_freeContext();
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(int *)(this + 0x10) != 0) {
    avcodec_close();
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(int *)(this + 8) != 0) {
    avformat_close_input(this + 8);
    avformat_free_context(*(undefined4 *)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (this[0x38] != (FFmpegMetaData)0x0) {
    av_free_packet(this + 0x40);
    this[0x38] = (FFmpegMetaData)0x0;
  }
  this[0x24] = (FFmpegMetaData)0x0;
  *(undefined4 *)(this + 0x2c) = 0x200;
  return;
}
