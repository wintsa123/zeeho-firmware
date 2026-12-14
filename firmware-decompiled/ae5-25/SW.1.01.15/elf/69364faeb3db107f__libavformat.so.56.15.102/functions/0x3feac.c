// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_feof、avio_rl16、avformat_new_stream、avpriv_set_pts_info，操作全局量 DAT_000b39bc、DAT_000b39c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003feac
// 地址：0x3feac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003feac(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = 0;
  while( true ) {
    while( true ) {
      uVar1 = avio_r8(uVar4);
      uVar7 = uVar6 + 1;
      if ((uVar1 == *(byte *)((int)&DAT_000b39bc + uVar6)) ||
         (uVar1 == *(byte *)((int)&DAT_000b39c4 + uVar6))) break;
      iVar2 = avio_feof(uVar4);
      if (iVar2 != 0) {
        return 0xdfb9b0bb;
      }
      uVar6 = (uint)(uVar1 == 0x47);
    }
    iVar2 = avio_feof(uVar4);
    if (iVar2 != 0) break;
    uVar6 = uVar7;
    if (uVar7 == 6) {
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar5 + 0xc);
      iVar5 = avio_rl16(uVar4);
      iVar2 = avio_rl16(uVar4);
      if (iVar2 == 0 || iVar5 == 0) {
        uVar4 = 0xbebbb1b7;
      }
      else {
        iVar3 = avformat_new_stream(param_1,0);
        if (iVar3 == 0) {
          uVar4 = 0xfffffff4;
        }
        else {
          avpriv_set_pts_info(iVar3,0x40,1,100);
          iVar3 = *(int *)(iVar3 + 8);
          *(undefined4 *)(iVar3 + 8) = 0;
          *(int *)(iVar3 + 0x78) = iVar5;
          *(int *)(iVar3 + 0x7c) = iVar2;
          *(undefined4 *)(iVar3 + 0x30) = 0x62;
          lVar8 = avio_seek(uVar4,iVar3,0,0,0);
          uVar4 = 0;
          if (lVar8 != 0) {
            uVar4 = 0xfffffffb;
          }
        }
      }
      return uVar4;
    }
  }
  return 0xdfb9b0bb;
}
