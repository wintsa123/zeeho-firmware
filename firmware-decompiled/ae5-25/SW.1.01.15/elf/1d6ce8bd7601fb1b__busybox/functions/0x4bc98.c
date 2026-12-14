// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ba3c、FUN_0009ecce、FUN_0009efc6，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_0004bc98
// 地址：0x4bc98
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = FUN_0004ba3c(param_1,0,param_3,param_4,param_4);
  puVar1 = DAT_000d9a80;
  if (DAT_000d9a80[0xd] != 0) {
    uVar3 = FUN_0009ecce();
    FUN_0009efc6(*puVar1,uVar3);
  }
  return uVar2;
}
