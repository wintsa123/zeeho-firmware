// 功能：从 WAV 读取并转换8位采样到调用方缓冲，按位深/声道处理。
// 名称：wav_reader_read_int8
// 地址：0x5538c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool wav_reader_read_int8(int param_1,char *param_2)

{
  int __fd;
  ssize_t sVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char local_2c [8];

  if (DAT_00159b1c == 0) {
    return true;
  }
  if (param_1 < 1) {
    iVar2 = 0;
LAB_00055428:
    return DAT_000d7654 * param_1 != iVar2;
  }
  pcVar3 = param_2 + param_1;
  iVar2 = 0;
  do {
    __fd = DAT_00159b1c;
    if (DAT_000d7654 == 2) {
      iVar5 = 0;
      sVar4 = 2;
      do {
        sVar1 = read(__fd,local_2c + iVar5,sVar4);
        if (sVar1 < 1) break;
        sVar4 = sVar4 - sVar1;
        iVar5 = iVar5 + sVar1;
      } while (sVar4 != 0);
      *param_2 = local_2c[1];
    }
    else {
      iVar5 = 0;
      sVar4 = 1;
      do {
        sVar1 = read(__fd,local_2c + iVar5,sVar4);
        if (sVar1 < 1) break;
        sVar4 = sVar4 - sVar1;
        iVar5 = iVar5 + sVar1;
      } while (sVar4 != 0);
      *param_2 = local_2c[0] + -0x80;
    }
    iVar2 = iVar2 + iVar5;
    if (pcVar3 == param_2 + 1) goto LAB_00055428;
    param_2 = param_2 + 1;
  } while( true );
}
