// 功能：实现 CreateFileName：初始化、分配或创建对象并建立所需关联；调用 webrtc::TraceImpl::CreateFileName、strlen、memcpy、sprintf，使用字符串 "_%lu%s"，并访问全局量 LAB_0004271c，根据条件分支处理。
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
