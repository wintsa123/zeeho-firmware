// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000adb1c、av_index_search_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004bd6c
// 地址：0x4bd6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bd6c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar3 + 0x474) == 0) {
    if (-1 < param_4) {
      iVar4 = *(int *)(iVar3 + 4);
      uVar2 = *(int *)(iVar3 + 8) - iVar4;
      if ((*(int *)(iVar3 + 0x438) != 0) ||
         (iVar1 = (int)uVar2 >> 0x1f,
         (int)((iVar1 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
         (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar2 < param_3))))) {
        FUN_000adb1c(param_3,param_4,uVar2 + 1,(int)(uVar2 + 1) >> 0x1f);
        *(uint *)(iVar3 + 0x10) = param_3;
        *(int *)(iVar3 + 0x14) = param_4;
        *(int *)(iVar3 + 0xc) = extraout_r2 + iVar4;
        return 0;
      }
    }
  }
  else {
    iVar1 = **(int **)(param_1 + 0x1c);
    iVar4 = av_index_search_timestamp(iVar1);
    if (-1 < iVar4) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(*(int *)(iVar1 + 0x198) + iVar4 * 0x18);
      return 0;
    }
  }
  return 0xffffffff;
}
