// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read、av_new_packet、av_get_packet、FUN_000ad060，使用字符串 "BAVUTIL_54"，并访问全局量 LAB_000a7d12，根据条件分支处理。
// 名称：FUN_000a7c84
// 地址：0xa7c84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000a7c84(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort local_28;
  ushort local_26;
  int local_24;

  uVar4 = *(undefined4 *)(param_1 + 0x10);
  puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
  iVar1 = avio_read(uVar4,&local_28,8);
  if (iVar1 == 8) {
    if (local_24 != 0xdeaf) {
      return 0xbebbb1b7;
    }
    uVar5 = (uint)local_28;
    if (*(char **)(puVar3[2] + 0x30) == "BAVUTIL_54") {
      uVar2 = av_new_packet(param_2,uVar5 + 4);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = avio_read(uVar4,*(int *)(param_2 + 0x18) + 4,uVar5);
      if (uVar5 != uVar2) {
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        goto LAB_000a7d12;
      }
      **(ushort **)(param_2 + 0x18) = local_26;
      *(short *)(*(int *)(param_2 + 0x18) + 2) = (short)uVar2;
      *(uint *)(param_2 + 0x30) = (uint)local_26;
    }
    else {
      uVar2 = av_get_packet(uVar4,param_2,uVar5);
      if (uVar5 != uVar2) goto LAB_000a7d12;
      uVar4 = FUN_000ad060(uVar2 << 1,*(undefined4 *)(puVar3[2] + 0x1a0));
      *(undefined4 *)(param_2 + 0x30) = uVar4;
    }
    *(undefined4 *)(param_2 + 0x20) = *puVar3;
  }
  else {
LAB_000a7d12:
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
