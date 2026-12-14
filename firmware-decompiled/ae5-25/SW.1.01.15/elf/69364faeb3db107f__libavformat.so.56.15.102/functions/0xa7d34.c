// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read、avformat_new_stream、avpriv_request_sample、avpriv_set_pts_info，使用字符串 "Stereo WS-SND1"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a7d34
// 地址：0xa7d34
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7d34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort local_24 [5];
  byte local_1a;
  char local_19;

  iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),local_24,0xc);
  if (iVar1 == 0xc) {
    uVar5 = (uint)local_24[0];
    iVar1 = avformat_new_stream(param_1,0);
    uVar4 = (local_1a & 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      if (local_19 == '\x01') {
        if (uVar4 != 1) {
          avpriv_request_sample(param_1,"Stereo WS-SND1");
          return 0xbaa8beb0;
        }
        *(char **)(*(int *)(iVar1 + 8) + 0x30) = "BAVUTIL_54";
      }
      else {
        if (local_19 != 'c') {
          avpriv_request_sample(param_1,"Unknown codec: %d",local_19);
          return 0xbaa8beb0;
        }
        iVar3 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar3 + 0x30) = 0x11004;
        *(undefined4 *)(iVar3 + 0x318) = 4;
        *(uint *)(iVar3 + 0x48) = uVar4 * uVar5 * 4;
      }
      avpriv_set_pts_info(iVar1,0x40,1,uVar5);
      iVar1 = *(int *)(iVar1 + 8);
      uVar2 = 0;
      *(uint *)(iVar1 + 0x19c) = uVar5;
      *(uint *)(iVar1 + 0x1a0) = uVar4;
      *(undefined4 *)(iVar1 + 8) = 1;
      *(uint *)(iVar1 + 0x1c0) = 5 - uVar4;
      *(uint *)(iVar1 + 0x1c4) = -(uint)(5 < uVar4);
    }
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
