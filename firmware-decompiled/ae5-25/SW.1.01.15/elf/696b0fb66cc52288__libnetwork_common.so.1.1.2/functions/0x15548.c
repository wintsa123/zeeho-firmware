// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x15548
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000154fc) */
/* WARNING: Removing unreachable block (ram,0x00015502) */
/* accessory::ServiceReply::~ServiceReply() */

void __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  *(undefined4 *)this = 0x279a0;
  *(undefined4 *)(this + 4) = 0x279d0;
  *(undefined **)this = &DAT_00027940;
  *(undefined **)(this + 4) = &DAT_0002796c;
  return;
}
