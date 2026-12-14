// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_dict_free、FUN_00077afc、av_freep、av_packet_pack_dictionary、av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00077b20
// 地址：0x77b20
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00077b20(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = **(int **)(param_1 + 0xc);
  iVar3 = iVar2 + param_2 * 400;
  if (*(uint *)(iVar3 + 0x10) < 9) {
    iVar2 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    av_dict_free(iVar4 + 0x58);
    iVar2 = FUN_00077afc(param_1,iVar4,*(int *)(iVar2 + param_2 * 400) + *(int *)(iVar3 + 0xc) + 7,
                         *(int *)(iVar3 + 0x10) + -8);
    if (-1 < iVar2) {
      av_freep(iVar3 + 0x180);
      if (*(int *)(iVar4 + 0x58) != 0) {
        uVar1 = av_packet_pack_dictionary(*(int *)(iVar4 + 0x58),iVar3 + 0x184);
        *(undefined4 *)(iVar3 + 0x180) = uVar1;
        return iVar2;
      }
      uVar1 = av_malloc(1);
      *(undefined4 *)(iVar3 + 0x180) = uVar1;
      *(undefined4 *)(iVar3 + 0x184) = 0;
    }
  }
  return iVar2;
}
