// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41513304
// 地址：0x41513304
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41513304(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1c;
  undefined4 uStack_18;

  puVar4 = (undefined4 *)*param_1;
  local_1c = *puVar4;
  uVar2 = 0x2c2c;
  puVar3 = QArrayData::shared_null;
  *puVar4 = QArrayData::shared_null;
  puVar5 = param_1;
  uStack_18 = param_3;
  while( true ) {
    puVar4 = puVar4 + -1;
    iVar1 = (*param_2)(&local_1c,puVar4,uVar2,puVar3,puVar5);
    puVar3 = (undefined1 *)*param_1;
    uVar2 = *(undefined4 *)puVar3;
    if (iVar1 == 0) break;
    *(undefined4 *)puVar3 = *puVar4;
    *puVar4 = uVar2;
    *param_1 = puVar4;
  }
  *(undefined4 *)puVar3 = local_1c;
  local_1c = uVar2;
  FUN_414d7bdc(&local_1c);
  return;
}
