// 功能：功能未能确认；函数体调用了 FUN_41dc1b5c。
// 名称：_IO_file_setbuf
// 地址：0x41dbf930
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_file_setbuf(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_41dc1b5c();
  iVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    *(undefined4 *)(param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar3;
    iVar2 = param_1;
  }
  return iVar2;
}
