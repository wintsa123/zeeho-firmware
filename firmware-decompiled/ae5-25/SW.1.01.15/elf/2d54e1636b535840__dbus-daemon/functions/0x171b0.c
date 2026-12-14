// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_0003096c、FUN_000305a8、FUN_0001c914、FUN_00030ce8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000171b0
// 地址：0x171b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_000171b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_0003059c(0x8c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3 = puVar1 + 1;
  *(byte *)(puVar1 + 0x22) = *(byte *)(puVar1 + 0x22) & 0xf7 | (param_2 != 0) << 3;
  iVar2 = FUN_0003096c(puVar3);
  if (iVar2 == 0) {
    FUN_000305a8(puVar1);
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_0001c914();
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_00030ce8(param_1,0,puVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_0002ee38(0,0x305a9);
      puVar1[0x21] = iVar2;
      if (iVar2 != 0) {
        if (param_3 == 0) {
          puVar1[0xe] = 0x7f00000;
          puVar1[0x16] = 150000;
          puVar1[0x10] = 0x7f00000;
          puVar1[0x12] = 0x2000000;
          puVar1[0xf] = 0x40;
          puVar1[0x11] = 0x40;
          puVar1[0x18] = 0x40;
          puVar1[0x13] = 0x10;
          puVar1[0x15] = 30000;
          puVar1[0x19] = 0x100;
          puVar1[0x14] = 25000;
          puVar1[0x17] = 0x800;
          puVar1[0x1a] = 0x200;
          puVar1[0x1b] = 0x200;
          puVar1[0x1c] = 0x200;
          puVar1[0x1d] = 0x80;
          puVar1[0x1e] = 0xffffffff;
        }
        else {
          memcpy(puVar1 + 0xe,(void *)(param_3 + 0x38),0x44);
          puVar1[0x20] = *(undefined4 *)(param_3 + 0x80);
        }
        *puVar1 = 1;
        return puVar1;
      }
    }
    if (puVar1[0xd] != 0) {
      FUN_0001c974();
    }
  }
  FUN_000309b0(puVar3);
  FUN_000305a8(puVar1);
  return (undefined4 *)0x0;
}
