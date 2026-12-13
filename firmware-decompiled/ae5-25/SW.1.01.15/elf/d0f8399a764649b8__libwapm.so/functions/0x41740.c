// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：Write
// 地址：0x41740
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::Write(void const*, int) */

undefined1 __thiscall
webrtc::FileWrapperImpl::Write(FileWrapperImpl *this,void *param_1,int param_2)

{
  size_t sVar1;
  code *pcVar2;

  if ((((param_1 != (void *)0x0) && (-1 < param_2)) && (this[0xe] == (FileWrapperImpl)0x0)) &&
     (*(FILE **)(this + 8) != (FILE *)0x0)) {
    if ((*(uint *)(this + 0x10) == 0) ||
       ((uint)(*(int *)(this + 0x14) + param_2) <= *(uint *)(this + 0x10))) {
      sVar1 = fwrite(param_1,1,param_2,*(FILE **)(this + 8));
      if (sVar1 != 0) {
        *(size_t *)(this + 0x14) = sVar1 + *(int *)(this + 0x14);
        return 1;
      }
      pcVar2 = *(code **)(*(int *)this + 0x18);
    }
    else {
      pcVar2 = *(code **)(*(int *)this + 0x20);
    }
    (*pcVar2)(this);
  }
  return 0;
}
