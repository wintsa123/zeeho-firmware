// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dd1cbc，操作全局量 DAT_41e612d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd5d98
// 地址：0x41dd5d98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd5d98(uint *param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint *local_1c;

  puVar1 = param_1;
  do {
    puVar5 = puVar1;
    uVar4 = *puVar5;
    uVar6 = uVar4 - 0x30;
    uVar3 = (uVar4 & 0xffffffdf) - 0x41;
    bVar8 = 8 < uVar6;
    bVar7 = uVar6 == 9;
    if (9 < uVar6) {
      bVar8 = 0x18 < uVar3;
      bVar7 = uVar3 == 0x19;
    }
    puVar1 = puVar5 + 1;
  } while ((!bVar8 || bVar7) || (uVar4 == 0x5f));
  if ((uVar4 != param_3) ||
     (uVar2 = FUN_41dd1cbc(param_1,&local_1c,0,0,&DAT_41e612d4), local_1c != puVar5)) {
    uVar2 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar5;
  }
  return uVar2;
}
