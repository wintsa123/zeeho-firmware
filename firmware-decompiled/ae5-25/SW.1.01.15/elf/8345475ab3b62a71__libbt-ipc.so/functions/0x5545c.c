// 功能：功能未能确认；可见对 read、little_endian_read_16 的调用。
// 名称：wav_reader_read_int16
// 地址：0x5545c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool wav_reader_read_int16(int param_1,undefined2 *param_2)

{
  int __fd;
  undefined2 uVar1;
  ssize_t sVar2;
  undefined2 *puVar3;
  int iVar4;
  size_t __nbytes;
  int iVar5;
  undefined1 auStack_2c [8];

  if (DAT_00159b1c == 0) {
    return true;
  }
  if (param_1 < 1) {
    iVar4 = 0;
LAB_000554ba:
    return DAT_000d7654 * param_1 != iVar4;
  }
  iVar4 = 0;
  puVar3 = param_2;
  do {
    __fd = DAT_00159b1c;
    iVar5 = 0;
    __nbytes = 2;
    do {
      sVar2 = read(__fd,auStack_2c + iVar5,__nbytes);
      if (sVar2 < 1) break;
      __nbytes = __nbytes - sVar2;
      iVar5 = iVar5 + sVar2;
    } while (__nbytes != 0);
    uVar1 = little_endian_read_16(auStack_2c,0);
    iVar4 = iVar4 + iVar5;
    *puVar3 = uVar1;
    if (puVar3 + 1 == param_2 + param_1) goto LAB_000554ba;
    puVar3 = puVar3 + 1;
  } while( true );
}
