// 功能：实现 UpdateFileName：设置、写入或发送数据；调用 webrtc::TraceImpl::UpdateFileName、strlen、memcpy、sprintf，使用字符串 "_%lu%s"，根据条件分支处理，包含循环遍历。
// 名称：UpdateFileName
// 地址：0x424be
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::UpdateFileName(char const*, char*, unsigned int) const */

undefined4 __thiscall
webrtc::TraceImpl::UpdateFileName(TraceImpl *this,char *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  size_t __n;

  sVar1 = strlen(param_1);
  sVar2 = sVar1;
  do {
    sVar2 = sVar2 - 1;
    if ((int)sVar2 < 1) {
      __n = sVar1;
      sVar3 = sVar1;
      if (sVar2 != 0) {
        __n = 0xffffffff;
        sVar3 = 0xffffffff;
      }
      break;
    }
    __n = sVar2;
    sVar3 = sVar2;
  } while (param_1[sVar2] != '.');
  do {
    __n = __n - 1;
    if ((int)__n < 1) break;
  } while (param_1[__n] != '_');
  memcpy(param_2,param_1,__n);
  sprintf(param_2 + __n,"_%lu%s",param_3,param_1 + sVar3);
  return 1;
}
