// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_rb16、avio_seek、FUN_0009f3ec、av_log，使用字符串 "Invalid extradata size. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000227f0
// 地址：0x227f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000227f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;

  piVar6 = *(int **)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    iVar5 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
    iVar2 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0x8000) {
      return 0xbebbb1b7;
    }
    uVar7 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    *piVar6 = (int)uVar7 + 4;
    avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),0xfffffffc,0xffffffff,
              1);
    iVar2 = FUN_0009f3ec(iVar5,*(undefined4 *)(param_1 + 0x10),*piVar6);
    if (-1 < iVar2) {
      if (*(int *)(iVar5 + 100) < 0xc) {
        av_log(param_1,0x10,"Invalid extradata size.\n");
        return 0xbebbb1b7;
      }
      iVar2 = *(int *)(iVar1 + 8);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
      uVar3 = *(uint *)(*(int *)(iVar5 + 0x60) + 8);
      *(uint *)(iVar5 + 0x19c) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      avpriv_set_pts_info(iVar1,0x40,0x20);
      return 0;
    }
  }
  return 0xfffffff4;
}
