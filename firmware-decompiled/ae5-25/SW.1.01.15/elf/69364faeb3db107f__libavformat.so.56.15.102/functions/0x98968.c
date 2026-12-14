// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、FUN_0009f228、avpriv_set_pts_info，操作全局量 DAT_000c9bbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098968
// 地址：0x98968
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00098968(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = avformat_new_stream(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_2;
    iVar4 = *(int *)(iVar1 + 8);
    if ((int)(param_3 << 0x1f) < 0) {
      uVar2 = 2;
      uVar3 = 3;
    }
    else {
      uVar2 = 1;
      uVar3 = 4;
    }
    *(undefined4 *)(iVar4 + 0x1c0) = uVar3;
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
    *(undefined4 *)(iVar4 + 0x1a0) = uVar2;
    *(undefined4 *)(iVar4 + 8) = 1;
    uVar2 = FUN_0009f228(&DAT_000c9bbc,(param_3 & 0xff) >> 4);
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    iVar4 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0xf4) = 1;
    if ((-1 < (int)(param_3 << 0x1e)) && (*(int *)(iVar4 + 0x30) == 0x10000)) {
      *(undefined4 *)(iVar4 + 0x30) = 0x10005;
    }
    *(int *)(iVar4 + 0x19c) = 0xac44 >> (~((int)param_3 >> 2) & 3U);
    avpriv_set_pts_info(iVar1,0x40,1);
  }
  return iVar1;
}
