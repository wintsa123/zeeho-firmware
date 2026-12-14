// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_packet_get_side_data、FUN_00340694、av_log、memcpy，使用字符串 "Huffman decode error. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00212a3c
// 地址：0x212a3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00212a3c(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  void *__src;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  iVar8 = *(int *)(param_4 + 0x18);
  iVar7 = *(int *)(param_4 + 0x1c);
  piVar5 = *(int **)(param_1 + 0x3c);
  __src = (void *)av_packet_get_side_data(param_4,0,0,param_4,param_4);
  piVar5[1] = iVar8;
  piVar5[2] = iVar7;
  iVar8 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar8) {
    iVar8 = *piVar5;
    iVar9 = param_2[8];
    iVar1 = iVar9 * *(int *)(iVar8 + 0x7c);
    if (0 < iVar1) {
      iVar2 = *(int *)(iVar8 + 0x78);
      iVar6 = 0;
      iVar11 = 0;
      uVar10 = 0;
      iVar4 = 0;
      iVar12 = 0;
      do {
        if (0 < iVar2) {
          iVar1 = iVar12;
          iVar9 = iVar4;
          do {
            for (iVar4 = piVar5[iVar9 + 0x80003]; 0xff < iVar4;
                iVar4 = piVar5[iVar4 * 4 + iVar9 * 0x800 + uVar3 + 5]) {
              if (iVar11 == 0) {
                iVar11 = 7;
                if (piVar5[2] <= iVar6) {
                  av_log(iVar8,0x10,"Huffman decode error.\n");
                  return -0x41444e49;
                }
                uVar10 = (uint)*(byte *)(piVar5[1] + iVar6);
                iVar6 = iVar6 + 1;
              }
              else {
                iVar11 = iVar11 + -1;
              }
              uVar3 = uVar10 & 1;
              uVar10 = uVar10 >> 1;
            }
            *(char *)(*param_2 + iVar1) = (char)iVar4;
            iVar1 = iVar1 + 1;
            iVar8 = *piVar5;
            iVar2 = *(int *)(iVar8 + 0x78);
            iVar9 = iVar4;
          } while (iVar1 < iVar2 + iVar12);
          iVar9 = param_2[8];
          iVar1 = iVar9 * *(int *)(iVar8 + 0x7c);
        }
        iVar12 = iVar12 + iVar9;
      } while (iVar12 < iVar1);
    }
    if (__src != (void *)0x0) {
      param_2[0x4c] = 1;
      memcpy(piVar5 + 0x80103,__src,0x400);
    }
    memcpy((void *)param_2[1],piVar5 + 0x80103,0x400);
    *param_3 = 1;
    iVar8 = iVar7;
  }
  return iVar8;
}
