// 功能：构造 FieldGeneratorMap 对象。
// 名称：FieldGeneratorMap
// 地址：0x57be8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGeneratorMap::FieldGeneratorMap(google::protobuf::Descriptor
   const*) */

FieldGeneratorMap * __thiscall
google::protobuf::compiler::java::FieldGeneratorMap::FieldGeneratorMap
          (FieldGeneratorMap *this,Descriptor *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  uVar7 = *(uint *)(param_1 + 0x18);
  *(Descriptor **)this = param_1;
  if (uVar7 < 0x1fffffff) {
    uVar1 = (uVar7 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar7;
  if (-1 < (int)(uVar7 - 1)) {
    puVar5 = puVar2 + 2;
    iVar6 = uVar7 - 1;
    do {
      *puVar5 = 0;
      bVar11 = iVar6 != 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (bVar11);
  }
  uVar7 = *(uint *)(param_1 + 0x38);
  *(undefined4 **)(this + 4) = puVar2 + 2;
  if (uVar7 < 0x1fffffff) {
    uVar1 = (uVar7 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar7;
  if (-1 < (int)(uVar7 - 1)) {
    puVar5 = puVar2 + 2;
    iVar6 = uVar7 - 1;
    do {
      *puVar5 = 0;
      bVar11 = iVar6 != 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (bVar11);
  }
  iVar6 = *(int *)(param_1 + 0x18);
  *(undefined4 **)(this + 8) = puVar2 + 2;
  if (iVar6 < 1) {
    iVar6 = 0;
    iVar9 = 0;
  }
  else {
    iVar8 = 0;
    iVar6 = iVar8;
    iVar9 = iVar8;
    do {
      piVar3 = (int *)MakeGenerator((FieldDescriptor *)(iVar8 * 0x48 + *(int *)(param_1 + 0x1c)),
                                    iVar9,iVar6);
      iVar10 = *(int *)(this + 4);
      piVar4 = *(int **)(iVar10 + iVar8 * 4);
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
        *(int **)(iVar10 + iVar8 * 4) = piVar3;
      }
      iVar10 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar9 = iVar9 + iVar10;
      iVar10 = (**(code **)(*piVar3 + 0xc))(piVar3);
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + iVar10;
    } while (iVar8 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar8 = 0;
    do {
      piVar3 = (int *)MakeGenerator((FieldDescriptor *)(iVar8 * 0x48 + *(int *)(param_1 + 0x3c)),
                                    iVar9,iVar6);
      iVar10 = *(int *)(this + 8);
      piVar4 = *(int **)(iVar10 + iVar8 * 4);
      if (piVar3 != piVar4) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
        *(int **)(iVar10 + iVar8 * 4) = piVar3;
      }
      iVar10 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar9 = iVar9 + iVar10;
      iVar10 = (**(code **)(*piVar3 + 0xc))(piVar3);
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + iVar10;
    } while (iVar8 < *(int *)(param_1 + 0x38));
  }
  return this;
}
