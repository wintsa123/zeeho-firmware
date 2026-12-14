// 功能：打开 WAV 文件并解析 RIFF 头，读取采样率/声道/位宽/数据块并保存读取状态。
// 名称：wav_reader_open
// 地址：0x552f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_reader_open(char *param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t __nbytes;
  int iVar4;
  undefined1 auStack_40 [44];

  iVar1 = open(param_1,0);
  DAT_00159b1c = iVar1;
  if (iVar1 != 0) {
    iVar4 = 0;
    __nbytes = 0x28;
    do {
      sVar2 = read(iVar1,auStack_40 + iVar4,__nbytes);
      iVar4 = iVar4 + sVar2;
      if (sVar2 < 1) break;
      __nbytes = __nbytes - sVar2;
    } while (__nbytes != 0);
    iVar1 = little_endian_read_16(auStack_40,0x16);
    uVar3 = little_endian_read_16(auStack_40,0x20);
    if (iVar1 - 1U < 2) {
      DAT_000d7654 = __aeabi_idiv(uVar3,iVar1);
      if (DAT_000d7654 < 3) {
        return 0;
      }
      DAT_000d7654 = DAT_000d7654 >> 3;
      return 0;
    }
  }
  return 1;
}
