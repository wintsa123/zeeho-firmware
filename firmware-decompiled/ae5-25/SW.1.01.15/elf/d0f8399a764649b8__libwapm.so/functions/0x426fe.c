// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// 名称：CreateFileName
// 地址：0x426fe
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::CreateFileName(char const*, char*, unsigned int) const */

undefined4 __thiscall
webrtc::TraceImpl::CreateFileName(TraceImpl *this,char *param_1,char *param_2,uint param_3)

{
  size_t __n;
  size_t sVar1;

  __n = strlen(param_1);
  sVar1 = __n;
  do {
    sVar1 = sVar1 - 1;
    if ((int)sVar1 < 1) {
      if (sVar1 == 0) goto LAB_0004271c;
      sVar1 = 0xffffffff;
      break;
    }
  } while (param_1[sVar1] != '.');
  __n = sVar1;
LAB_0004271c:
  memcpy(param_2,param_1,__n);
  sprintf(param_2 + __n,"_%lu%s",param_3,param_1 + __n);
  return 1;
}
