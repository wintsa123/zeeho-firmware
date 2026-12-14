// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_open_dyn_buf、avio_wl32、FUN_0002dd48、av_dict_get、strlen，使用字符串 "Non ASCII keys are not allowed "，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：FUN_00025734
// 地址：0x25734
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00025734(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int local_30;
  int local_2c [2];

  puVar7 = (undefined4 *)0x0;
  local_30 = 0;
  local_2c[0] = 0;
  iVar2 = avio_open_dyn_buf(&local_30);
  if (-1 < iVar2) {
    avio_wl32(local_30,0xe0000000);
    FUN_0002dd48(local_30,0,8);
    puVar3 = puVar7;
    while (puVar3 = (undefined4 *)
                    av_dict_get(*(undefined4 *)(param_1 + 0x474),&DAT_000b1968,puVar3,2),
          puVar3 != (undefined4 *)0x0) {
      pbVar6 = (byte *)*puVar3;
      bVar1 = *pbVar6;
      while (bVar1 - 0x20 < 0x5f) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      if (bVar1 == 0) {
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        sVar4 = strlen((char *)puVar3[1]);
        avio_wl32(local_30,sVar4);
        avio_wl32(local_30,0);
        avio_put_str(local_30,*puVar3);
        avio_write(local_30,puVar3[1],sVar4);
      }
      else {
        av_log(param_1,0x18,"Non ASCII keys are not allowed\n");
      }
    }
    if ((puVar7 != (undefined4 *)0x0) && (iVar5 = avio_close_dyn_buf(local_30,local_2c), 0 < iVar5))
    {
      avio_write(*(undefined4 *)(param_1 + 0x10),"APETAGEX",8);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),2000);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),iVar5 + 0x14);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),puVar7);
      avio_write(*(undefined4 *)(param_1 + 0x10),local_2c[0],iVar5);
      avio_write(*(undefined4 *)(param_1 + 0x10),"APETAGEX",8);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),2000);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),iVar5 + 0x14);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),puVar7);
      avio_wl32(*(undefined4 *)(param_1 + 0x10),0xc0000000);
      FUN_0002dd48(*(undefined4 *)(param_1 + 0x10),0,8);
    }
  }
  if ((local_30 == 0) || (local_2c[0] != 0)) {
    av_freep(local_2c);
    return iVar2;
  }
  avio_close_dyn_buf(local_30,local_2c);
  av_freep(local_2c);
  return iVar2;
}
