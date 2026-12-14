// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0004b39c、FUN_0004aeb2、FUN_0004ae1a，使用字符串 "v3_purp.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ad28
// 地址：0x4ad28
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ad28(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x28) & 0x100) == 0) {
    FUN_000295ac(9,3,"v3_purp.c",0x72);
    FUN_0004b39c(param_1);
    FUN_000295ac(10,3,"v3_purp.c",0x74);
  }
  if (param_2 == -1) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0004aeb2(param_2);
    if (iVar1 == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_0004ae1a(iVar1);
      uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,param_3);
    }
  }
  return uVar2;
}
