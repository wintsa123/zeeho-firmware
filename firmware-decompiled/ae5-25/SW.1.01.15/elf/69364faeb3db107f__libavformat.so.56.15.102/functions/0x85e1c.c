// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_open_dyn_buf、avio_w8、avio_wb16、avio_wb32、FUN_000ad060，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085e1c
// 地址：0x85e1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00085e1c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  int local_28;
  int local_24;

  bVar10 = param_2 != 0 || param_3 != 0;
  iVar1 = 0;
  if (bVar10) {
    iVar1 = param_4;
  }
  if ((bVar10 && param_4 != 0) && -1 < iVar1) {
    param_4 = param_4 + *(int *)(param_1 + 0x244);
    *(int *)(param_1 + 0x244) = param_4;
    if (1399999 < (uint)((param_4 - *(int *)(param_1 + 0x248)) * 5)) {
      *(int *)(param_1 + 0x248) = param_4;
      if (param_2 == 0) {
        local_28 = param_3;
      }
      else {
        iVar1 = avio_open_dyn_buf(&local_28);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      avio_w8(local_28,0x81);
      avio_w8(local_28,0xc9);
      avio_wb16(local_28,7);
      avio_wb32(local_28,*(int *)(param_1 + 0xc) + 1);
      avio_wb32(local_28,*(undefined4 *)(param_1 + 0xc));
      iVar9 = (uint)*(ushort *)(param_1 + 0x1dc) + *(int *)(param_1 + 0x1e0);
      iVar5 = *(int *)(param_1 + 0x1f0);
      iVar6 = iVar9 - *(int *)(param_1 + 0x1e4);
      uVar7 = iVar6 - iVar5;
      iVar4 = iVar6 - *(int *)(param_1 + 500);
      iVar1 = (*(int *)(param_1 + 0x1f8) - iVar5) + iVar4;
      *(int *)(param_1 + 500) = iVar6;
      if (0xfffffe < uVar7) {
        uVar7 = 0xffffff;
      }
      iVar6 = iVar4;
      if (iVar4 != 0) {
        iVar6 = iVar1;
      }
      *(int *)(param_1 + 0x1f8) = iVar5;
      if ((iVar4 != 0 && iVar1 != 0) && -1 < iVar6) {
        iVar1 = FUN_000ad060(iVar1 * 0x100);
        uVar7 = uVar7 | iVar1 << 0x18;
      }
      avio_wb32(local_28,uVar7);
      avio_wb32(local_28,iVar9);
      avio_wb32(local_28,*(uint *)(param_1 + 0x200) >> 4);
      uVar7 = *(uint *)(param_1 + 0x218);
      iVar1 = *(int *)(param_1 + 0x21c);
      if (iVar1 == -0x80000000 && uVar7 == 0) {
        avio_wb32(local_28,0);
        avio_wb32(local_28,0);
      }
      else {
        lVar11 = av_gettime_relative();
        lVar11 = lVar11 - *(longlong *)(param_1 + 0x220);
        uVar2 = av_rescale((int)lVar11,(int)((ulonglong)lVar11 >> 0x20),0x10000,0,1000000,0);
        avio_wb32(local_28,uVar7 >> 0x10 | iVar1 << 0x10);
        avio_wb32(local_28,uVar2);
      }
      avio_w8(local_28,0x81);
      avio_w8(local_28,0xca);
      sVar3 = strlen((char *)(param_1 + 0x34));
      avio_wb16(local_28,(int)(sVar3 + 10) >> 2);
      avio_wb32(local_28,*(int *)(param_1 + 0xc) + 1);
      avio_w8(local_28,1);
      avio_w8(local_28,sVar3);
      avio_write(local_28,(char *)(param_1 + 0x34),sVar3);
      avio_w8(local_28,0);
      uVar8 = sVar3 + 7 & 3;
      uVar7 = uVar8;
      while (uVar7 != 0) {
        uVar8 = uVar8 + 1;
        avio_w8(local_28,0);
        uVar7 = uVar8 & 3;
      }
      avio_flush(local_28);
      if (((param_2 != 0) && (iVar1 = avio_close_dyn_buf(local_28,&local_24), 0 < iVar1)) &&
         (local_24 != 0)) {
        ffurl_write(param_2);
        av_free(local_24);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
