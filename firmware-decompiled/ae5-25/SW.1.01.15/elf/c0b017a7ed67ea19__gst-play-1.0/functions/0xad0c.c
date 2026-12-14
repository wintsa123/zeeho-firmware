// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_stream_volume_get_volume、round、gst_stream_volume_set_volume、gettext、FUN_0000a738，使用字符串 "Volume: %.0f%%"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000ad0c
// 地址：0xad0c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ad0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_s1;
  double dVar2;
  undefined8 uVar3;

  uVar1 = gst_stream_volume_get_volume
                    (*(undefined4 *)(param_1 + 0xc),1,param_3,*(undefined4 *)(param_1 + 0xc),param_3
                     ,param_4);
  round((double)CONCAT44(extraout_s1,uVar1));
  dVar2 = (double)CONCAT44(extraout_r1,extraout_r0) / 20.0;
  if (dVar2 <= 10.0) {
    if (dVar2 < 0.0) {
      dVar2 = 0.0;
    }
  }
  else {
    dVar2 = 10.0;
  }
  gst_stream_volume_set_volume
            (*(undefined4 *)(param_1 + 0xc),1,SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  uVar3 = gettext("Volume: %.0f%%");
  FUN_0000a738((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),SUB84(dVar2 * 100.0,0),
               (int)((ulonglong)(dVar2 * 100.0) >> 0x20));
  FUN_0000a738("                  \n");
  return;
}
