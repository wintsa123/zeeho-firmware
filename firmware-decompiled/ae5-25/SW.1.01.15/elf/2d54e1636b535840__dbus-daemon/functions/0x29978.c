// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0003096c、FUN_000305a8、thunk_FUN_000307cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029978
// 地址：0x29978
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029978(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_0003059c(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 1;
    *puVar1 = 1;
    *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfe;
    puVar1[6] = 0x8000000;
    puVar1[7] = 0x10;
    puVar1[8] = 0;
    iVar2 = FUN_0003096c(puVar3);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      return (undefined4 *)0x0;
    }
    thunk_FUN_000307cc(puVar3,0x20);
    thunk_FUN_000307cc(puVar3,0);
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfb;
  }
  return puVar1;
}
