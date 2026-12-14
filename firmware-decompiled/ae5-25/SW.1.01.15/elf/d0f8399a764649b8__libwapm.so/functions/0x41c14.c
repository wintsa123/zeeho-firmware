// 功能：实现 StaticInstance：处理相关业务逻辑；调用 webrtc::TraceImpl::StaticInstance、DataMemoryBarrier、__cxa_guard_acquire、CriticalSectionWrapper::CreateCriticalSection、__cxa_guard_release，操作全局量 DAT_0005c8c4、DAT_0005c928，根据条件分支处理，返回处理结果。
// 名称：StaticInstance
// 地址：0x41c14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::StaticInstance(webrtc::CountOperation, webrtc::TraceLevel) */

int * webrtc::TraceImpl::StaticInstance(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uStack_14;

  if (((param_2 != 0xffff) && (param_1 == 2)) && ((DAT_0005c8c4 & param_2) == 0)) {
    return (int *)0x0;
  }
  DataMemoryBarrier(0x1b);
  uStack_14 = param_2;
  if ((-1 < (int)((uint)DAT_0005c928 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DAT_0005c92c = (CriticalSectionWrapper *)CriticalSectionWrapper::CreateCriticalSection();
    __cxa_guard_release(&DAT_0005c928);
  }
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,DAT_0005c92c);
  piVar2 = DAT_0005c934;
  if (param_1 == 2) {
    if (DAT_0005c930 == (int *)0x0) {
LAB_00041c68:
      piVar2 = (int *)0x0;
      goto LAB_00041c6a;
    }
LAB_00041c7c:
    DAT_0005c930 = (int *)((int)DAT_0005c930 + 1);
    if (DAT_0005c930 == (int *)0x1) {
      DAT_0005c934 = (int *)CreateInstance();
    }
  }
  else {
    if (param_1 - 1U < 2) goto LAB_00041c7c;
    DAT_0005c930 = (int *)((int)DAT_0005c930 + -1);
    if (DAT_0005c930 == (int *)0x0) {
      DAT_0005c934 = DAT_0005c930;
      (**(code **)(*(int *)DAT_0005c92c + 0xc))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      (**(code **)(*(int *)DAT_0005c92c + 8))();
      goto LAB_00041c68;
    }
  }
  piVar2 = DAT_0005c934;
LAB_00041c6a:
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return piVar2;
}
