// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32、avio_feof、avio_get_str、av_dict_set，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000325a4
// 地址：0x325a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000325a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_440 [32];
  undefined1 auStack_420 [1024];

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = 0;
  iVar1 = avio_rb32(uVar3);
  if (iVar1 != 0) {
    do {
      iVar2 = avio_feof(uVar3);
      iVar4 = iVar4 + 1;
      if (iVar2 != 0) {
        return;
      }
      avio_get_str(uVar3,0x7fffffff,auStack_440,0x20);
      avio_get_str(uVar3,0x7fffffff,auStack_420,0x400);
      av_dict_set(param_1 + 0x474,auStack_440,auStack_420,0);
    } while (iVar1 != iVar4);
  }
  return;
}
