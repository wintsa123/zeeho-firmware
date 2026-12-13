// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x21ff8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021fe6) */
/* WARNING: Removing unreachable block (ram,0x00021fd0) */
/* WARNING: Removing unreachable block (ram,0x00021fc8) */
/* WARNING: Removing unreachable block (ram,0x00021fdc) */
/* WARNING: Removing unreachable block (ram,0x00021fbc) */
/* spbt::BlueTooth::~BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  piVar2 = *(int **)(this + 0x28);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  BnBlueTooth::~BnBlueTooth((BnBlueTooth *)this);
  return this;
}
