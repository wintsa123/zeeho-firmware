// 功能：析构 BpDiscPlayerCallback 对象。
// 名称：~BpDiscPlayerCallback
// 地址：0x2a830
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a7d4) */
/* WARNING: Removing unreachable block (ram,0x0002a7c2) */
/* WARNING: Removing unreachable block (ram,0x0002a7ba) */
/* WARNING: Removing unreachable block (ram,0x0002a7cc) */
/* WARNING: Removing unreachable block (ram,0x0002a7ae) */
/* BpDiscPlayerCallback::~BpDiscPlayerCallback() */

BpDiscPlayerCallback * __thiscall
BpDiscPlayerCallback::~BpDiscPlayerCallback(BpDiscPlayerCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayerCallback> *)this);
  return this;
}
