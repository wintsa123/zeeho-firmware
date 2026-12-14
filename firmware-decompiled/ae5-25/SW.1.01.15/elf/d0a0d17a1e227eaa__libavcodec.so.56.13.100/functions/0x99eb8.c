// 功能：实现 av_packet_new_side_data：初始化、分配或创建对象并建立所需关联；调用 av_realloc、av_mallocz，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_packet_new_side_data
// 地址：0x99eb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_packet_new_side_data(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = *(int *)(param_1 + 0x2c) + 1;
  if ((uVar4 < 0xaaaaaab) && (param_3 < 0x7fffffe0)) {
    iVar6 = uVar4 * 0xc;
    iVar1 = av_realloc(*(undefined4 *)(param_1 + 0x28),iVar6);
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 != 0) {
      iVar6 = iVar6 + -0xc;
      uVar2 = av_mallocz(param_3 + 0x20);
      iVar5 = *(int *)(param_1 + 0x28);
      iVar3 = iVar5 + iVar6;
      *(undefined4 *)(iVar1 + iVar6) = uVar2;
      iVar1 = *(int *)(iVar5 + iVar6);
      if (iVar1 != 0) {
        iVar6 = *(int *)(param_1 + 0x2c);
        *(uint *)(iVar3 + 4) = param_3;
        *(undefined4 *)(iVar3 + 8) = param_2;
        *(int *)(param_1 + 0x2c) = iVar6 + 1;
        return iVar1;
      }
    }
  }
  return 0;
}
