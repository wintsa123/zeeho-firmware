// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d338，操作全局量 DAT_00099410、DAT_000992f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001828c
// 地址：0x1828c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001828c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = *(uint *)(param_1 + 0x24) / 5;
  if (param_2 < 2) {
    uVar6 = 0;
    iVar1 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20),param_3,&DAT_000992f8,param_4)
    ;
    uVar5 = iVar1 + 1;
  }
  else {
    iVar1 = FUN_0007d338(param_2 - 2,uVar4 + 1,param_3,*(uint *)(param_1 + 0x24) * -0x33333333,
                         param_4);
    iVar1 = (uVar4 + 1) * iVar1;
    iVar2 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
    uVar6 = iVar1 + 2;
    uVar5 = iVar2 + 1;
    if (uVar6 == uVar5) {
      uVar6 = iVar1 + 3;
    }
  }
  iVar1 = FUN_0007d338(uVar4 + (param_3 - param_2) + uVar6,uVar4);
  uVar6 = (param_2 - param_3) - iVar1;
  if (uVar6 < uVar5 && uVar5 < param_2) {
    uVar6 = uVar6 - 1;
  }
  while( true ) {
    if (uVar6 < 2) {
      uVar3 = 0;
    }
    else {
      iVar1 = FUN_0007d338(uVar6 - 2,uVar4 + 1);
      iVar1 = (uVar4 + 1) * iVar1;
      uVar3 = iVar1 + 2;
      if (uVar3 == uVar5) {
        uVar3 = iVar1 + 3;
      }
    }
    if (uVar6 != uVar3 && uVar6 != uVar5) break;
    uVar6 = uVar6 - 1;
  }
  return uVar6;
}
