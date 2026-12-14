// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_0002d028、FUN_00031dec、FUN_0003bc40、thunk_FUN_000307cc，操作全局量 DAT_000597e4、DAT_000597e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000261d8
// 地址：0x261d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000261d8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = FUN_0002d130(9);
  if (iVar1 != 0) {
    iVar1 = 0;
    piVar2 = &DAT_000597e4;
    if (DAT_000597e0 != 0) {
      do {
        iVar3 = *piVar2;
        if (iVar3 != 0) {
          DAT_000597e0 = DAT_000597e0 + -1;
          (&DAT_000597e4)[iVar1] = 0;
          FUN_0002d028(9);
          FUN_00031dec(iVar3);
          *(undefined4 *)(iVar3 + 0x54) = 0;
          *(undefined4 *)(iVar3 + 0x58) = 0;
          *(undefined4 *)(iVar3 + 0x70) = 0;
          *(undefined4 *)(iVar3 + 0x74) = 0;
          *(undefined4 *)(iVar3 + 0x78) = 0;
          *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) & 0xffe00000;
          *(byte *)(iVar3 + 0x50) = *(byte *)(iVar3 + 0x50) & 0xfc;
          FUN_0003bc40(iVar3 + 4);
          thunk_FUN_000307cc(iVar3 + 0x40,0);
          return iVar3;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 != 5);
    }
    FUN_0002d028(9);
  }
  iVar1 = FUN_0003059c(0x7c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x68) = DAT_00059360;
    FUN_00031dec();
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(uint *)(iVar1 + 0x5c) = *(uint *)(iVar1 + 0x5c) & 0xffe00000;
    *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfc;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    FUN_0002ed24(iVar1 + 0x60);
    iVar3 = FUN_0003bc6c(iVar1 + 4);
    if (iVar3 == 0) {
      FUN_000305a8(iVar1);
      iVar1 = 0;
    }
    else {
      iVar3 = FUN_0003093c(iVar1 + 0x40,0x20);
      if (iVar3 == 0) {
        thunk_FUN_000309b0(iVar1 + 4);
        FUN_000305a8(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
