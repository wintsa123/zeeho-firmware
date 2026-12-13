// 功能：功能未能确认；可见对 Aws::Transfer::PartState::PartState 的调用。
// 名称：FUN_00039e00
// 地址：0x39e00
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00039e00(undefined4 *param_1,int *param_2,int *param_3,ulonglong *param_4,undefined4 param_5)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  undefined1 *local_28;
  undefined4 *puStack_24;

  *param_1 = 0;
  puVar2 = operator_new(0x78);
  local_28 = auStack_2c;
  iVar3 = *param_3;
  puVar2[1] = 1;
  puVar2[2] = 1;
  uVar1 = *param_4;
  *puVar2 = &PTR___Sp_counted_ptr_inplace_0005b9ac;
  puStack_24 = puVar2;
  Aws::Transfer::PartState::PartState
            ((PartState *)(puVar2 + 4),*param_2,(longlong)iVar3,uVar1,*(bool *)param_5);
  *param_1 = (PartState *)(puVar2 + 4);
  param_1[1] = puVar2;
  return param_1;
}
