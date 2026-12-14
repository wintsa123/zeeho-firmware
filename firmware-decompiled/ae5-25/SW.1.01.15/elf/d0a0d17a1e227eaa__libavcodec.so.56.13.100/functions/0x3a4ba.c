// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Internal error, IDCT permutation not set "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003a4ba
// 地址：0x3a4ba
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003a4ba(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  switch(param_2) {
  case 0:
    iVar1 = 0;
    do {
      *(char *)(param_1 + iVar1) = (char)iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x40);
    break;
  case 1:
    uVar2 = 0;
    do {
      *(byte *)(param_1 + uVar2) =
           (byte)((uVar2 & 7) >> 1) | (byte)uVar2 & 0x38 | (byte)((uVar2 & 1) << 2);
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
    break;
  default:
    av_log(0,0x10,"Internal error, IDCT permutation not set\n");
    return;
  case 3:
    uVar2 = 0;
    do {
      *(byte *)(param_1 + uVar2) = (byte)((uVar2 & 7) << 3) | (byte)((int)uVar2 >> 3);
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
    break;
  case 4:
    uVar2 = 0;
    do {
      *(byte *)(param_1 + uVar2) =
           (byte)((uVar2 & 0x1f) >> 3) | (byte)uVar2 & 0x24 | (byte)((uVar2 & 3) << 3);
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
  }
  return;
}
