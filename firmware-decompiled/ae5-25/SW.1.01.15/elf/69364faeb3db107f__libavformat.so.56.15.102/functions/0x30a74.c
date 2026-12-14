// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030a74
// 地址：0x30a74
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00030a74(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x18) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      return 0xfffffffb;
    }
    iVar2 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,*(undefined4 *)(iVar2 + 4));
    if (iVar2 < 0) {
      return 0xfffffffb;
    }
  }
  else {
    iVar1 = av_get_packet();
    if (iVar1 < 0) {
      return 0xfffffffb;
    }
    *(undefined8 *)(iVar2 + 0x18) = 0xff;
  }
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  return 0;
}
