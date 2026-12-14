// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_frame_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033318
// 地址：0x33318
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00033318(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3c);
  if ((*(int *)(param_1 + 0x78) == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    uVar2 = 0xbebbb1b7;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x58);
    *(int *)(iVar4 + 4) = param_1;
    *(undefined4 *)(iVar4 + 0x1290) = uVar3;
    uVar3 = av_frame_alloc();
    *(undefined4 *)(iVar4 + 0x1298) = uVar3;
    iVar1 = av_frame_alloc();
    *(int *)(iVar4 + 0x12a4) = iVar1;
    if ((*(int *)(iVar4 + 0x1298) == 0) || (uVar2 = (uint)(iVar1 == 0), iVar1 == 0)) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(iVar4 + 0x1278) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(iVar4 + 0x127c) = uVar3;
      *(undefined4 *)(iVar4 + 0x9a88) = 1;
      *(undefined4 *)(iVar4 + 0x9a84) = 1;
    }
  }
  return uVar2;
}
