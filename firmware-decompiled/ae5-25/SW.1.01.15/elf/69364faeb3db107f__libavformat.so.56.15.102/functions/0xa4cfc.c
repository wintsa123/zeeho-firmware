// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl24、avio_r8、avio_rl32、avformat_new_stream、FUN_0009f3ec，使用字符串 "Zero FPS specified, defaulting to 1 FPS "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4cfc
// 地址：0xa4cfc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4cfc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl24(uVar5);
  iVar2 = avio_r8(uVar5);
  if ((iVar2 != 0xc5) || (iVar2 = avio_rl32(uVar5), iVar2 != 4)) {
    return 0xbebbb1b7;
  }
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar3 + 0x30) = 0x48;
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar3 = FUN_0009f3ec(iVar3,uVar5,4);
    if (-1 < iVar3) {
      uVar4 = avio_rl32(uVar5);
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x7c) = uVar4;
      uVar4 = avio_rl32(uVar5);
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar4;
      uVar6 = avio_rl32(uVar5);
      if ((int)uVar6 != 0xc) {
        return 0xbebbb1b7;
      }
      avio_skip(uVar5,(int)((ulonglong)uVar6 >> 0x20),8,0);
      iVar3 = avio_rl32(uVar5);
      if (iVar3 == -1) {
        avpriv_set_pts_info(iVar2,0x20,1,1000);
        return 0;
      }
      if (iVar3 == 0) {
        av_log(param_1,0x10,"Zero FPS specified, defaulting to 1 FPS\n",0);
        iVar3 = 1;
      }
      avpriv_set_pts_info(iVar2,0x18,1,iVar3);
      *(int *)(iVar2 + 0x38) = iVar1;
      *(int *)(iVar2 + 0x3c) = iVar1 >> 0x1f;
      return 0;
    }
  }
  return 0xfffffff4;
}
