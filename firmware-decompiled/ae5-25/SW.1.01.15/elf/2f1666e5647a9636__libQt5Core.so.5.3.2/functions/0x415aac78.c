// 功能：实现 _q_reregisterTimers：处理相关业务逻辑；调用 QObjectPrivate::_q_reregisterTimers、FUN_415ae6b4、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_q_reregisterTimers
// 地址：0x415aac78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::_q_reregisterTimers(void*) */

void __thiscall QObjectPrivate::_q_reregisterTimers(QObjectPrivate *this,void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;

  uVar5 = *(undefined4 *)(this + 4);
  iVar4 = 0;
  piVar6 = *(int **)(*(int *)(this + 0x20) + 0x28);
  pvVar7 = param_1;
  while( true ) {
    iVar3 = *(int *)param_1;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
    iVar2 = *(int *)(iVar3 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    puVar1 = *(undefined4 **)(iVar3 + iVar2 * 4 + 0x10);
    (**(code **)(*piVar6 + 0x40))(piVar6,*puVar1,puVar1[1],puVar1[2],uVar5,pvVar7);
  }
  FUN_415ae6b4(param_1);
  operator_delete(param_1);
  return;
}
