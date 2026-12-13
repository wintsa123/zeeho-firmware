// 功能：析构 BpFilePlayerCallback 对象。
// 名称：~BpFilePlayerCallback
// 地址：0x244c0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024464) */
/* WARNING: Removing unreachable block (ram,0x00024452) */
/* WARNING: Removing unreachable block (ram,0x0002444a) */
/* WARNING: Removing unreachable block (ram,0x0002445c) */
/* WARNING: Removing unreachable block (ram,0x0002443e) */
/* BpFilePlayerCallback::~BpFilePlayerCallback() */

BpFilePlayerCallback * __thiscall
BpFilePlayerCallback::~BpFilePlayerCallback(BpFilePlayerCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
            ((BpInterface<spfileplayer::IFilePlayerCallback> *)this);
  return this;
}
