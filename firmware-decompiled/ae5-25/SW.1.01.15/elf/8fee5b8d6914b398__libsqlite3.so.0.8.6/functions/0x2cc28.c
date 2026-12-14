// 功能：实现 sqlite3_value_dup：处理相关业务逻辑；调用 sqlite3_malloc、FUN_0002bc8c、FUN_00027000，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_value_dup
// 地址：0x2cc28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * sqlite3_value_dup(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  if ((param_1 == (undefined4 *)0x0) ||
     (puVar2 = (undefined4 *)sqlite3_malloc(0x28), puVar2 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar2 = 0;
  puVar2[1] = uVar4;
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = uVar4;
  puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[8] = 0;
  puVar2[9] = uVar4;
  uVar6 = param_1[3];
  uVar5 = *param_1;
  uVar4 = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = uVar6;
  uVar1 = *(ushort *)(puVar2 + 2);
  *puVar2 = uVar5;
  puVar2[1] = uVar4;
  uVar4 = param_1[4];
  puVar2[8] = 0;
  puVar2[4] = uVar4;
  *(ushort *)(puVar2 + 2) = uVar1 & 0xfbff;
  puVar7 = puVar2;
  if ((uVar1 & 0x12) != 0) {
    *(ushort *)(puVar2 + 2) = uVar1 & 0xf3ff | 0x1000;
    iVar3 = FUN_0002bc8c();
    if (iVar3 != 0) {
      puVar7 = (undefined4 *)0x0;
      FUN_00027000(puVar2);
    }
  }
  return puVar7;
}
