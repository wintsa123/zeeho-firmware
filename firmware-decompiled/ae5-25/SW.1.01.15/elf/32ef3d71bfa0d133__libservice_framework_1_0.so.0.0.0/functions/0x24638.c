// 功能：析构 ServiceAnnouncerUtilBinder 对象。
// 名称：~ServiceAnnouncerUtilBinder
// 地址：0x24638
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000245e8) */
/* WARNING: Removing unreachable block (ram,0x000245d6) */
/* WARNING: Removing unreachable block (ram,0x000245de) */
/* WARNING: Removing unreachable block (ram,0x000245cc) */
/* accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder() */

ServiceAnnouncerUtilBinder * __thiscall
accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder(ServiceAnnouncerUtilBinder *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
