// 功能：实现 _M_initialize_map：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_initialize_map
// 地址：0x1173a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,
   std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit> > >::_M_initialize_map(unsigned int) */

void __thiscall
std::
_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_initialize_map(_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                    *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  uVar4 = (param_1 >> 6) + 3;
  iVar8 = (param_1 >> 6) + 1;
  if (uVar4 < 9) {
    uVar4 = 8;
    uVar1 = 0x20;
  }
  else {
    uVar1 = uVar4 * 4;
  }
  *(uint *)(this + 4) = uVar4;
  pvVar2 = operator_new(uVar1);
  *(void **)this = pvVar2;
  uVar4 = (uint)(*(int *)(this + 4) - iVar8) >> 1;
  puVar10 = (undefined4 *)((int)pvVar2 + uVar4 * 4);
  puVar9 = puVar10 + iVar8;
  if (puVar10 < puVar9) {
    puVar6 = puVar10;
    do {
      pvVar3 = operator_new(0x200);
      puVar7 = puVar6 + 1;
      *puVar6 = pvVar3;
      puVar6 = puVar7;
    } while (puVar7 < puVar9);
  }
  iVar5 = puVar9[-1];
  iVar8 = *(int *)((int)pvVar2 + uVar4 * 4);
  *(undefined4 **)(this + 0x14) = puVar10;
  *(int *)(this + 0x1c) = iVar5;
  *(int *)(this + 8) = iVar8;
  *(int *)(this + 0xc) = iVar8;
  *(int *)(this + 0x10) = iVar8 + 0x200;
  *(uint *)(this + 0x18) = iVar5 + (param_1 & 0x3f) * 8;
  *(int *)(this + 0x20) = iVar5 + 0x200;
  *(undefined4 **)(this + 0x24) = puVar9 + -1;
  return;
}
