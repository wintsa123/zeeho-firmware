// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x180a4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018086) */
/* WARNING: Removing unreachable block (ram,0x0001807e) */
/* WARNING: Removing unreachable block (ram,0x00018090) */
/* network::NMServiceNotify::~NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
