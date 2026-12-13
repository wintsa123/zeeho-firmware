// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1a6a0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* std::vector<service_framework::IPCInt32, std::allocator<service_framework::IPCInt32>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<service_framework::IPCInt32,
   std::allocator<service_framework::IPCInt32> > const&) */

vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> * __thiscall
std::vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>>::operator=
          (vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> *this,
          vector *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  IPCInt32 *pIVar11;
  IPCInt32 *pIVar12;
  int iVar13;

  if (param_1 != (vector *)this) {
    iVar8 = *(int *)this;
    iVar10 = *(int *)param_1;
    iVar13 = *(int *)(param_1 + 4);
    uVar9 = iVar13 - iVar10;
    uVar1 = (int)uVar9 >> 3;
    if ((uint)(*(int *)(this + 8) - iVar8 >> 3) < uVar1) {
      if (uVar1 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        if (0xfffffff < uVar1) {
          std::__throw_bad_alloc();
        }
        puVar3 = operator_new(uVar9);
      }
      puVar7 = puVar3;
      for (; iVar13 != iVar10; iVar10 = iVar10 + 8) {
        uVar4 = *(undefined4 *)(iVar10 + 4);
        *puVar7 = std::__cxx11::string::_M_create;
        puVar7[1] = uVar4;
        puVar7 = puVar7 + 2;
      }
      pIVar12 = *(IPCInt32 **)(this + 4);
      for (pIVar11 = *(IPCInt32 **)this; pIVar12 != pIVar11; pIVar11 = pIVar11 + 8) {
        _Destroy<service_framework::IPCInt32>(pIVar11);
      }
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(undefined4 **)this = puVar3;
      *(uint *)(this + 8) = (int)puVar3 + uVar9;
    }
    else {
      pIVar11 = *(IPCInt32 **)(this + 4);
      uVar2 = (int)pIVar11 - iVar8 >> 3;
      if (uVar2 < uVar1) {
        iVar6 = ((int)pIVar11 - iVar8) + iVar10;
        for (iVar5 = 0; 0 < (int)(uVar2 - iVar5); iVar5 = iVar5 + 1) {
          *(undefined4 *)(iVar8 + 4 + iVar5 * 8) = *(undefined4 *)(iVar10 + 4 + iVar5 * 8);
        }
        for (; iVar13 != iVar6; iVar6 = iVar6 + 8) {
          uVar4 = *(undefined4 *)(iVar6 + 4);
          *(code **)pIVar11 = std::__cxx11::string::_M_create;
          *(undefined4 *)(pIVar11 + 4) = uVar4;
          pIVar11 = pIVar11 + 8;
        }
      }
      else {
        for (iVar13 = 0; 0 < (int)(uVar1 - iVar13); iVar13 = iVar13 + 1) {
          *(undefined4 *)(iVar8 + 4 + iVar13 * 8) = *(undefined4 *)(iVar10 + 4 + iVar13 * 8);
        }
        for (pIVar12 = (IPCInt32 *)(iVar8 + (uVar1 & ~((int)uVar9 >> 0x1f)) * 8); pIVar11 != pIVar12
            ; pIVar12 = pIVar12 + 8) {
          _Destroy<service_framework::IPCInt32>(pIVar12);
        }
      }
    }
    *(uint *)(this + 4) = uVar9 + *(int *)this;
  }
  return this;
}
