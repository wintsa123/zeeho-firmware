// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099f54、av_new_packet、avio_seek、avio_read、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a11c
// 地址：0x9a11c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009a11c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (puVar2[0x65] == 0) {
    iVar1 = FUN_00099f54(puVar2,uVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (puVar2[0x61] + puVar2[99] != 0) {
      iVar1 = av_new_packet(param_2,puVar2[0x61] + puVar2[99] + 1);
      if (iVar1 != 0) {
        return -0xc;
      }
      **(undefined1 **)(param_2 + 0x18) = 0;
      if (puVar2[0x61] != 0) {
        **(byte **)(param_2 + 0x18) = **(byte **)(param_2 + 0x18) | 1;
        avio_seek(uVar3,puVar2[3],puVar2[0x62] + puVar2[3],0,0);
        iVar1 = avio_read(uVar3,*(int *)(param_2 + 0x18) + 1,puVar2[0x61]);
        if (iVar1 != puVar2[0x61]) {
          return -5;
        }
      }
      if (puVar2[99] != 0) {
        **(byte **)(param_2 + 0x18) = **(byte **)(param_2 + 0x18) | 2;
        memcpy((void *)(*(int *)(param_2 + 0x18) + puVar2[0x61] + 1),(void *)puVar2[100],puVar2[99])
        ;
      }
      iVar1 = puVar2[2];
      *(undefined4 *)(param_2 + 0x20) = puVar2[1];
      *(int *)(param_2 + 8) = iVar1;
      *(int *)(param_2 + 0xc) = iVar1 >> 0x1f;
      puVar2[0x65] = 1;
      return 0;
    }
  }
  if (puVar2[0x60] == 0) {
    return -5;
  }
  avio_seek(uVar3,puVar2[3],puVar2[0x60] + puVar2[3],0,0);
  iVar1 = av_get_packet(uVar3,param_2,puVar2[0x5f]);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = puVar2[2];
  *(undefined4 *)(param_2 + 0x20) = *puVar2;
  puVar2[0x65] = 0;
  puVar2[2] = iVar1 + 1;
  return 0;
}
