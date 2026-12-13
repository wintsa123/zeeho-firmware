// 功能：析构 queue 对象。
// 名称：~queue
// 地址：0x185704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::queue<std::__cxx11::string, std::deque<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >::~queue() */

queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>> *
__thiscall
std::
queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
~queue(queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
       *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  bool bVar12;

  piVar2 = *(int **)(this + 0x14);
  piVar9 = *(int **)(this + 0x24);
  iVar3 = *(int *)(this + 0x10);
  iVar7 = *(int *)(this + 8);
  iVar10 = *(int *)(this + 0x18);
  iVar8 = *(int *)(this + 0x1c);
  piVar1 = piVar2;
  while (piVar1 = piVar1 + 1, piVar1 < piVar9) {
    iVar4 = *piVar1;
    pvVar11 = (void *)(iVar4 + 8);
    do {
      puVar5 = (undefined4 *)((int)pvVar11 + -8);
      bVar12 = pvVar11 != (void *)*puVar5;
      pvVar11 = (void *)((int)pvVar11 + 0x18);
      if (bVar12) {
        operator_delete((void *)*puVar5);
      }
    } while ((void *)(iVar4 + 0x200) != pvVar11);
  }
  if (piVar2 == piVar9) {
    if (iVar7 != iVar10) {
      pvVar11 = (void *)(iVar7 + 8);
      do {
        puVar5 = (undefined4 *)((int)pvVar11 + -8);
        iVar7 = iVar7 + 0x18;
        bVar12 = (void *)*puVar5 != pvVar11;
        pvVar11 = (void *)((int)pvVar11 + 0x18);
        if (bVar12) {
          operator_delete((void *)*puVar5);
        }
      } while (iVar10 != iVar7);
    }
  }
  else {
    if (iVar7 != iVar3) {
      pvVar11 = (void *)(iVar7 + 8);
      do {
        puVar5 = (undefined4 *)((int)pvVar11 + -8);
        iVar7 = iVar7 + 0x18;
        bVar12 = pvVar11 != (void *)*puVar5;
        pvVar11 = (void *)((int)pvVar11 + 0x18);
        if (bVar12) {
          operator_delete((void *)*puVar5);
        }
      } while (iVar3 != iVar7);
    }
    if (iVar10 != iVar8) {
      pvVar11 = (void *)(iVar8 + 8);
      do {
        puVar5 = (undefined4 *)((int)pvVar11 + -8);
        iVar8 = iVar8 + 0x18;
        bVar12 = pvVar11 != (void *)*puVar5;
        pvVar11 = (void *)((int)pvVar11 + 0x18);
        if (bVar12) {
          operator_delete((void *)*puVar5);
        }
      } while (iVar10 != iVar8);
    }
  }
  pvVar11 = *(void **)this;
  if (pvVar11 != (void *)0x0) {
    iVar3 = *(int *)(this + 0x24);
    puVar5 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar3 + 4)) {
      do {
        puVar6 = puVar5 + 1;
        operator_delete((void *)*puVar5);
        puVar5 = puVar6;
      } while (puVar6 < (undefined4 *)(iVar3 + 4));
      pvVar11 = *(void **)this;
    }
    operator_delete(pvVar11);
  }
  return this;
}
