// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_copy_plane，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f258
// 地址：0x4f258
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004f258(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  iVar6 = 0;
  piVar5 = (int *)(param_2 + -4);
  piVar7 = (int *)(param_3 + -4);
  while( true ) {
    iVar1 = piVar7[1];
    if ((iVar1 == 0) || (iVar4 = piVar7[9], iVar4 == 0)) break;
    iVar1 = param_4 * iVar4 + iVar1;
    iVar2 = param_4 * piVar5[9] + piVar5[1];
    iVar3 = piVar5[9] << 1;
    if (iVar6 == 0) {
      av_image_copy_plane(iVar2,iVar3,iVar1,iVar4 << 1,*(int *)(param_3 + 0x44),
                          *(int *)(param_3 + 0x48) / 2);
    }
    else {
      av_image_copy_plane(iVar2,iVar3,iVar1,iVar4 << 1,
                          -(-*(int *)(param_3 + 0x44) >> (*(uint *)(param_1 + 0x24) & 0xff)),
                          -(-*(int *)(param_3 + 0x48) >> (*(uint *)(param_1 + 0x28) & 0xff)) / 2);
      if (iVar6 == 3) {
        return;
      }
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  return;
}
