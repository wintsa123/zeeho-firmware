// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000699f0
// 地址：0x699f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000699f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if ((param_5 & 10) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) == 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = av_index_search_timestamp(*(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 4));
      if (iVar1 < 0) {
        uVar2 = 0xbebbb1b7;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x18);
        if (uVar3 != 0) {
          *(int *)(iVar4 + 0x10) = iVar1;
          if (1 < uVar3) {
            *(int *)(iVar4 + 0x14) = iVar1;
          }
        }
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}
