// 功能：析构 BpRefBase 对象。
// 名称：~BpRefBase
// 地址：0x295d4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029582) */
/* WARNING: Removing unreachable block (ram,0x0002957a) */
/* WARNING: Removing unreachable block (ram,0x0002956e) */
/* android::BpRefBase::~BpRefBase() */

BpRefBase * __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    if (-1 < *(int *)(this + 0xc) << 0x1f) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    android::RefBase::weakref_type::decWeak(*(void **)(this + 8));
  }
  return this;
}
