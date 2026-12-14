// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、av_get_pix_fmt、av_log、avpriv_set_pts_info、avpicture_get_size，使用字符串 "No such pixel format: %s. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b490
// 地址：0x7b490
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b490(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *(int *)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    uVar7 = 0xfffffff4;
  }
  else {
    iVar4 = *(int *)(iVar1 + 8);
    uVar7 = 0;
    uVar2 = *(undefined4 *)(iVar6 + 0xc);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    iVar4 = av_get_pix_fmt(uVar2);
    if (iVar4 == -1) {
      uVar7 = 0xffffffea;
      av_log(param_1,0x10,"No such pixel format: %s.\n",*(undefined4 *)(iVar6 + 0xc));
    }
    else {
      avpriv_set_pts_info(iVar1,0x40,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x10));
      uVar2 = *(undefined4 *)(iVar6 + 8);
      iVar5 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar5 + 0x78) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar5 + 0x7c) = uVar2;
      *(int *)(iVar5 + 0x8c) = iVar4;
      iVar6 = avpicture_get_size(iVar4);
      uVar2 = av_rescale_q(iVar6,iVar6 >> 0x1f,8,1,*(undefined4 *)(iVar1 + 0x28),
                           *(undefined4 *)(iVar1 + 0x2c));
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x48) = uVar2;
    }
  }
  return uVar7;
}
