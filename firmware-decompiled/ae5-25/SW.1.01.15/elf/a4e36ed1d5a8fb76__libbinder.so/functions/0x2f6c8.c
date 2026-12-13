// 功能：析构 Allocation 对象。
// 名称：~Allocation
// 地址：0x2f6c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f6a4) */
/* WARNING: Removing unreachable block (ram,0x0002f688) */
/* WARNING: Removing unreachable block (ram,0x0002f67e) */
/* WARNING: Removing unreachable block (ram,0x0002f694) */
/* WARNING: Removing unreachable block (ram,0x0002f66e) */
/* android::Allocation::~Allocation() */

Allocation * __thiscall android::Allocation::~Allocation(Allocation *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int *in_r1;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  size_t __len;

  iVar6 = *in_r1;
  *(int *)this = iVar6;
  *(int *)(this + *(int *)(iVar6 + -0xc)) = in_r1[0x12];
  iVar6 = *(int *)(this + 0x10);
  *(int *)(this + 4) = in_r1[0x13];
  if (iVar6 != 0) {
    iVar2 = getpagesize();
    uVar8 = *(uint *)(this + 0x14);
    uVar9 = uVar8 + iVar6;
    uVar1 = -iVar2;
    uVar7 = uVar8;
    if (uVar8 < (uVar1 & uVar8)) {
      uVar7 = uVar1 & uVar8;
    }
    uVar5 = (uVar9 - 1) + iVar2 & uVar1;
    uVar7 = iVar2 + -1 + uVar7 & uVar1;
    if (uVar5 < uVar9) {
      uVar9 = uVar5;
    }
    if (uVar7 < (uVar1 & uVar9)) {
      iVar6 = (**(code **)(**(int **)(this + 0x18) + 0x14))();
      __len = (uVar1 & uVar9) - uVar7;
      if (__len != 0) {
        iVar2 = madvise((void *)(uVar7 + iVar6),__len,9);
        if (iVar2 != 0) {
          if (iVar2 < 0) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
          }
          else {
            pcVar4 = "Ok";
          }
          __android_log_print(5,"MemoryDealer",&DAT_00032813,(void *)(uVar7 + iVar6),__len,pcVar4);
        }
      }
    }
    (**(code **)(**(int **)(this + 0x1c) + 0x1c))(*(int **)(this + 0x1c),uVar8);
  }
  sp<android::MemoryDealer>::~sp((sp<android::MemoryDealer> *)(this + 0x1c));
  MemoryBase::~MemoryBase((MemoryBase *)this);
  return this;
}
