// 功能：内部函数：作为内部辅助例程执行数据处理；调用 XML_Parse、FUN_00012614，根据条件分支处理。
// 名称：FUN_00012680
// 地址：0x12680
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  uVar2 = *param_4;
  puVar3 = (undefined4 *)param_4[1];
  iVar1 = XML_Parse(uVar2,param_1,param_2,1,param_4);
  if (iVar1 == 0) {
    FUN_00012614(uVar2,param_3);
    *puVar3 = 0;
    return;
  }
  *puVar3 = 1;
  return;
}
