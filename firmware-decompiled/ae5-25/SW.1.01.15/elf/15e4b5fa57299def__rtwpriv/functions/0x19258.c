// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a2b6、FUN_000191a4、FUN_000181c0、FUN_0000a172、FUN_00017ee4，操作全局量 DAT_0003e420、DAT_0003d7a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019258
// 地址：0x19258
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00019258(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_1020 [4100];
  int local_1c;

  FUN_0000a2b6(&DAT_0003e420);
  cVar1 = *(char *)(param_1 + 0x39);
  cVar2 = *(char *)(param_1 + 0x3a);
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  if (cVar1 != '\0') {
    FUN_000191a4();
  }
  if (cVar2 == '\0') {
    return;
  }
  local_1c = DAT_0003d7a8;
  if (DAT_0003e459 != '\0') {
    iVar3 = FUN_000181c0();
    uVar4 = *(uint *)(iVar3 + 4);
    if (2 < uVar4) {
      if (*(char *)(uVar4 + 0x38) == '\0') {
        if (DAT_0003ef5d != '\0') {
          FUN_0000a172(&DAT_0003e3f8);
          FUN_00017ee4(auStack_1020,0x75,DAT_0003e400,DAT_0003e404);
          bVar5 = 0xfffffffe < DAT_0003e400;
          DAT_0003e400 = DAT_0003e400 + 1;
          DAT_0003e404 = DAT_0003e404 + (uint)bVar5;
          FUN_0000a2b6(&DAT_0003e3f8);
          FUN_00018c94(0,auStack_1020,0);
        }
      }
      else {
        *(undefined1 *)(uVar4 + 0x3a) = 1;
      }
    }
  }
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
