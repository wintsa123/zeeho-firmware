// 功能：写入 checkpoint 数据流：把数据逐字节拷贝进 checkpoint 缓冲并累计校验和/异或校验值，缓冲满时调用 yaffs2_checkpt_flush_buffer 刷到 NAND，返回已写入字节数。
// 名称：yaffs2_checkpt_wr
// 地址：0xc04f5d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs2_checkpt_wr(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;

  iVar3 = *(int *)(param_1 + 0x110);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    iVar5 = -1;
  }
  else {
    if (param_3 < 1) {
      return 0;
    }
    pbVar4 = (byte *)(param_2 + -1);
    iVar2 = 1;
    iVar5 = 0;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      iVar5 = iVar5 + 1;
      *(byte *)(iVar3 + *(int *)(param_1 + 0x10c)) = *pbVar4;
      iVar3 = *(int *)(param_1 + 0x10c) + 1;
      *(uint *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (uint)*pbVar4;
      bVar1 = *pbVar4;
      *(int *)(param_1 + 0x10c) = iVar3;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)bVar1;
      if ((iVar3 < 0) || (*(int *)(param_1 + 0xc0) <= iVar3)) {
        iVar2 = yaffs2_checkpt_flush_buffer(param_1);
      }
      bVar6 = iVar2 != 0;
      iVar3 = 0;
      if (bVar6) {
        iVar3 = param_3 - iVar5;
      }
      if ((!bVar6 || param_3 == iVar5) || iVar3 < 0 != (bVar6 && SBORROW4(param_3,iVar5))) break;
      iVar3 = *(int *)(param_1 + 0x110);
    }
  }
  return iVar5;
}
