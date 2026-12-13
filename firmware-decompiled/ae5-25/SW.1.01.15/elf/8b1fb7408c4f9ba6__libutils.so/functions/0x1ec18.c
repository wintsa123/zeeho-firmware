// 功能：析构 SimpleLooperCallback 对象。
// 名称：~SimpleLooperCallback
// 地址：0x1ec18
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ebc6) */
/* WARNING: Removing unreachable block (ram,0x0001ebb4) */
/* WARNING: Removing unreachable block (ram,0x0001ebbc) */
/* WARNING: Removing unreachable block (ram,0x0001eba8) */
/* android::SimpleLooperCallback::~SimpleLooperCallback() */

SimpleLooperCallback * __thiscall
android::SimpleLooperCallback::~SimpleLooperCallback(SimpleLooperCallback *this)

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
