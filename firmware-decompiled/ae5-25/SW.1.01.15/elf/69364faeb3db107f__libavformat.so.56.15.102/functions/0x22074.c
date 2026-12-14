// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、FUN_00047798、av_dict_get、avio_seek、FUN_000255c4，操作全局量 DAT_000b1968，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022074
// 地址：0x22074
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00022074(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;

  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
    *(undefined4 *)(iVar3 + 8) = 1;
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0xf4) = 0x57415200;
    FUN_00047798(param_1);
    if ((*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) &&
       (uVar4 = av_dict_get(*(undefined4 *)(param_1 + 0x474),&DAT_000b1968,0,2), (int)uVar4 == 0)) {
      uVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar4 >> 0x20),0,0,1);
      FUN_000255c4(param_1);
      avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,(int)uVar4,
                (int)((ulonglong)uVar4 >> 0x20),0);
    }
    avpriv_set_pts_info(iVar1,0x40,1,0x1aeaa00);
    uVar2 = 0;
  }
  return uVar2;
}
