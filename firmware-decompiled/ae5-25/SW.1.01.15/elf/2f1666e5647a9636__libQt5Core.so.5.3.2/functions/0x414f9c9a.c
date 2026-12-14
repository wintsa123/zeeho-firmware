// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414fb248、FUN_414fae62，操作全局量 PTR_FUN_414fb0dc_1_41782c90，读写参数对象字段，返回处理结果。
// 名称：FUN_414f9c9a
// 地址：0x414f9c9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f9c9a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  puVar1[4] = uVar3;
  *puVar1 = &PTR_FUN_414fb0dc_1_41782c90;
  puVar1[1] = uVar2;
  puVar1[2] = uVar4;
  puVar1[5] = QArrayData::shared_null;
  puVar1[6] = QArrayData::shared_null;
  FUN_414fb248(puVar1 + 5,param_1 + 0x14,uVar3,QArrayData::shared_null,param_4);
  FUN_414fae62(puVar1 + 6,param_1 + 0x18);
  return puVar1;
}
