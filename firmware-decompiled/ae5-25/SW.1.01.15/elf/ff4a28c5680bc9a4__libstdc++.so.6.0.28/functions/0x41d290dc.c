// 功能：析构 _TPools 对象。
// 名称：~_TPools
// 地址：0x41d290dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::_TPools::~_TPools() */

_TPools * __thiscall std::pmr::synchronized_pool_resource::_TPools::~_TPools(_TPools *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(*(int *)this + 0x1c);
    piVar5 = *(int **)(*(int *)this + 0xc);
    if (0 < iVar2) {
      iVar4 = 0;
      while( true ) {
        piVar3 = (int *)(iVar4 * 0x14 + iVar1);
        if ((uint)piVar3[3] < 2) {
          iVar1 = 1;
        }
        else {
          iVar1 = 1 << (0x20U - LZCOUNT(piVar3[3] - 1) & 0xff);
        }
        iVar2 = *piVar3;
        iVar6 = iVar2 + piVar3[1] * 0x10;
        if (iVar2 != iVar6) {
          do {
            if (*(int *)(iVar2 + 0xc) != 0) {
              (**(code **)(*piVar5 + 0xc))
                        (piVar5,*(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8),iVar1);
            }
            iVar2 = iVar2 + 0x10;
          } while (iVar6 != iVar2);
          iVar6 = *piVar3;
        }
        if (iVar6 != 0) {
          (**(code **)(*piVar5 + 0xc))(piVar5,iVar6,piVar3[2] << 4);
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar3[2] = 0;
        }
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(*(int *)this + 0x1c);
        if (iVar2 <= iVar4) break;
        iVar1 = *(int *)(this + 4);
      }
      iVar1 = *(int *)(this + 4);
    }
    (**(code **)(*piVar5 + 0xc))(piVar5,iVar1,iVar2 * 0x14,4);
  }
  iVar1 = *(int *)(this + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(this + 0xc);
  }
  if (*(int *)(this + 0xc) != 0) {
    *(int *)(*(int *)(this + 0xc) + 8) = iVar1;
  }
  return this;
}
