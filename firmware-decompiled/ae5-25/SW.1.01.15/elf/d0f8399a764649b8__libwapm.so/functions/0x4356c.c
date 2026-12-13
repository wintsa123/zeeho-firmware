// 功能：功能未能确认；可见对 time、gmtime_r 的调用。
// 名称：AddTime
// 地址：0x4356c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::AddTime(char*, webrtc::TraceLevel) const */

undefined4 __thiscall webrtc::TracePosix::AddTime(TracePosix *this,char *param_1,int param_3)

{
  char *param6;
  int iVar1;
  int local_40;
  tm local_3c;

  local_40 = time((time_t *)0x0);
  gmtime_r(&local_40,&local_3c);
  if (param_3 == 0x10) {
    iVar1 = *(int *)(this + 0x27130);
    *(int *)(this + 0x27130) = local_40;
    param6 = (char *)0x0;
    if ((*(int *)(this + 0x27130) == 0) ||
       (param6 = (char *)(local_40 - iVar1), param6 < (char *)0x10000000)) {
      if ("zTo16khz" < param6) {
        param6 = "To16khz";
      }
    }
    else {
      param6 = (char *)0x0;
    }
  }
  else {
    iVar1 = *(int *)(this + 0x2712c);
    *(int *)(this + 0x2712c) = local_40;
    param6 = (char *)0x0;
    if ((*(int *)(this + 0x2712c) == 0) ||
       (param6 = (char *)(local_40 - iVar1), param6 < (char *)0x10000000)) {
      if ("zTo16khz" < param6) {
        param6 = "To16khz";
      }
    }
    else {
      param6 = (char *)0x0;
    }
  }
  sprintf(param_1,"(%2u:%2u:%2u:%3u |%5lu) ",local_3c.tm_hour,local_3c.tm_min,local_3c.tm_sec,0,
          (ulong)param6);
  return 0x16;
}
