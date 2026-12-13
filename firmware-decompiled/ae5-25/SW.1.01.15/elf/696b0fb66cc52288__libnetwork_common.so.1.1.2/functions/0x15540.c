// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x15540
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015524) */
/* WARNING: Removing unreachable block (ram,0x0001551c) */
/* WARNING: Removing unreachable block (ram,0x0001552e) */
/* accessory::ServiceReply::~ServiceReply() */

void __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return;
}
