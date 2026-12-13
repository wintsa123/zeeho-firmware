// 功能：构造 ILogService 对象。
// 名称：ILogService
// 地址：0x16f5c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::ILogService::ILogService() */

ILogService * __thiscall splog::ILogService::ILogService(ILogService *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
