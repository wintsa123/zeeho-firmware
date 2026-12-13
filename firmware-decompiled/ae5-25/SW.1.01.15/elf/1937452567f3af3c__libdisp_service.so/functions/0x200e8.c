// 功能：析构 BpDispControl 对象。
// 名称：~BpDispControl
// 地址：0x200e8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002008c) */
/* WARNING: Removing unreachable block (ram,0x00020076) */
/* WARNING: Removing unreachable block (ram,0x0002006e) */
/* WARNING: Removing unreachable block (ram,0x00020082) */
/* WARNING: Removing unreachable block (ram,0x00020062) */
/* BpDispControl::~BpDispControl() */

BpDispControl * __thiscall BpDispControl::~BpDispControl(BpDispControl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<dispctrl::IDispControl>::~BpInterface
            ((BpInterface<dispctrl::IDispControl> *)this);
  return this;
}
