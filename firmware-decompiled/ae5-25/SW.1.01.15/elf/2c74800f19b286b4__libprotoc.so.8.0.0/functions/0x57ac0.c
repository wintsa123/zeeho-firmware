// 功能：析构 FieldGeneratorMap 对象。
// 名称：~FieldGeneratorMap
// 地址：0x57ac0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGeneratorMap::~FieldGeneratorMap() */

FieldGeneratorMap * __thiscall
google::protobuf::compiler::java::FieldGeneratorMap::~FieldGeneratorMap(FieldGeneratorMap *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar3 = *(int **)(this + 8);
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[-1];
    piVar5 = piVar3 + iVar1;
    if (piVar3 != piVar5) {
      do {
        piVar4 = piVar5;
        piVar5 = piVar4 + -1;
        piVar2 = (int *)*piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
          piVar3 = *(int **)(this + 8);
        }
      } while (piVar3 != piVar5);
      iVar1 = piVar4[-2];
    }
    operator_delete__(piVar5 + -2,(iVar1 + 2) * 4);
  }
  piVar3 = *(int **)(this + 4);
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[-1];
    piVar5 = piVar3 + iVar1;
    if (piVar3 != piVar5) {
      do {
        piVar4 = piVar5;
        piVar5 = piVar4 + -1;
        piVar2 = (int *)*piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
          piVar3 = *(int **)(this + 4);
        }
      } while (piVar3 != piVar5);
      iVar1 = piVar4[-2];
    }
    operator_delete__(piVar5 + -2,(iVar1 + 2) * 4);
  }
  return this;
}
