// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_r8、avio_rl16、avio_skip、av_log，使用字符串 "Next packet size is zero "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007019c
// 地址：0x7019c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007019c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = -1;
  do {
    iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      return -5;
    }
    iVar1 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    iVar2 = iVar1 + iVar2 * 0x100;
  } while (iVar2 != 0x1a5);
  avio_r8(*(undefined4 *)(param_1 + 0x10));
  uVar3 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
  iVar2 = (int)uVar3;
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar3 >> 0x20),9,0);
  if (iVar2 == 0) {
    av_log(param_1,0x30,"Next packet size is zero\n");
    iVar1 = -0xb;
  }
  else {
    iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar2);
    if (iVar2 != iVar1) {
      if (0 < iVar1) {
        av_free_packet(param_2);
      }
      return -5;
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  return iVar1;
}
