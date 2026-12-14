// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_new_packet、avio_seek、avio_read、av_free_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a5ac8
// 地址：0xa5ac8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a5ac8(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;

  piVar5 = *(int **)(param_1 + 0xc);
  uVar4 = (*piVar5 - piVar5[2]) + 7;
  iVar1 = (int)uVar4 >> 3;
  iVar6 = iVar1 + 2;
  uVar7 = av_new_packet(param_2,iVar6);
  if ((int)uVar7 < 0) {
    iVar6 = -5;
  }
  else {
    uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),0,0,1);
    iVar3 = piVar5[2];
    *(undefined4 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x40) = uVar7;
    **(char **)(param_2 + 0x18) = '\b' - (char)iVar3;
    *(char *)(*(int *)(param_2 + 0x18) + 1) = (char)piVar5[1];
    iVar3 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 2,iVar1);
    if (iVar1 == iVar3) {
      uVar2 = *(undefined1 *)(iVar1 + *(int *)(param_2 + 0x18) + 1);
      piVar5[2] = ((uVar4 & 0xfffffff8) - *piVar5) + piVar5[2];
      *(undefined1 *)(piVar5 + 1) = uVar2;
    }
    else {
      iVar6 = -5;
      av_free_packet(param_2);
    }
  }
  return iVar6;
}
