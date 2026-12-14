// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030594、FUN_0002f9b8、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019934
// 地址：0x19934
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00019934(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_00030594(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_4;
    puVar1[2] = param_3;
    iVar2 = FUN_0002f9b8(param_1 + 8,puVar1);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
