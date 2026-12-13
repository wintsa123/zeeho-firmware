// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：CopyLowPassToReference
// 地址：0x3804c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::CopyLowPassToReference() */

void __thiscall webrtc::AudioBuffer::CopyLowPassToReference(AudioBuffer *this)

{
  void *__dest;
  void *__src;
  int iVar1;

  this[0x20] = (AudioBuffer)0x1;
  for (iVar1 = 0; iVar1 < *(int *)(this + 8); iVar1 = iVar1 + 1) {
    __dest = (void *)FUN_00037a5e(*(undefined4 *)(this + 0x40),iVar1);
    __src = (void *)low_pass_split_data(this,iVar1);
    memcpy(__dest,__src,*(int *)(this + 0x1c) << 1);
  }
  return;
}
