// 功能：Device：添加 Param。
// 名称：addParam
// 地址：0x2090c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::addParam(char const*, char const*) */

void __thiscall device::Device::addParam(Device *this,char *param_1,char *param_2)

{
  Device *pDStack_20;
  char *pcStack_1c;
  char *pcStack_18;

  pDStack_20 = this;
  pcStack_1c = param_1;
  pcStack_18 = param_2;
  android::String8::String8((String8 *)&pDStack_20,param_1);
  android::String8::String8((String8 *)&pcStack_1c,param_2);
  android::KeyedVector<android::String8,android::String8>::add
            ((KeyedVector<android::String8,android::String8> *)(this + 0xc),(String8 *)&pDStack_20,
             (String8 *)&pcStack_1c);
  android::String8::~String8((String8 *)&pcStack_1c);
  android::String8::~String8((String8 *)&pDStack_20);
  return;
}
