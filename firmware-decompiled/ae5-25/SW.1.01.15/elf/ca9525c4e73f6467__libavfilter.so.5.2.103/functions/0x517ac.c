// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_copy_plane，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000517ac
// 地址：0x517ac
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000517ac(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;

  iVar5 = *(int *)(param_2 + 0x44);
  if (*(char *)(*(int *)(param_1 + 4) + 4) != '\0') {
    iVar4 = *(int *)(param_2 + 0x48) / 2;
    uVar6 = 0;
    piVar7 = (int *)(param_2 + -4);
    if (param_3 == 0) {
      while( true ) {
        iVar8 = piVar7[9];
        piVar2 = piVar7 + 1;
        av_image_copy_plane(*piVar2,iVar8,*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar6 * 4),
                            *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar6 * 4 + 0x20),iVar5,iVar4)
        ;
        av_image_copy_plane(*piVar2 + iVar8 * iVar4,piVar7[9],
                            *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar6 * 4),
                            *(undefined4 *)(uVar6 * 4 + *(int *)(param_1 + 0x10) + 0x20),iVar5,iVar4
                           );
        iVar8 = *(int *)(param_1 + 4);
        uVar3 = uVar6 + 1;
        if ((int)(uint)*(byte *)(iVar8 + 4) <= (int)uVar3) break;
        bVar1 = uVar6 < 2;
        uVar6 = uVar3;
        piVar7 = piVar2;
        if (bVar1) {
          iVar5 = -(-*(int *)(param_2 + 0x44) >> *(sbyte *)(iVar8 + 5));
          iVar4 = -(-(*(int *)(param_2 + 0x48) / 2) >> *(sbyte *)(iVar8 + 6));
        }
      }
    }
    else {
      uVar6 = 0;
      while( true ) {
        iVar8 = piVar7[9];
        piVar2 = piVar7 + 1;
        av_image_copy_plane(*piVar2,iVar8 << 1,*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar6 * 4),
                            *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar6 * 4 + 0x20),iVar5,iVar4)
        ;
        av_image_copy_plane(*piVar2 + iVar8,piVar7[9] << 1,
                            *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar6 * 4),
                            *(undefined4 *)(uVar6 * 4 + *(int *)(param_1 + 0x10) + 0x20),iVar5,iVar4
                           );
        iVar8 = *(int *)(param_1 + 4);
        uVar3 = uVar6 + 1;
        if ((int)(uint)*(byte *)(iVar8 + 4) <= (int)uVar3) break;
        bVar1 = uVar6 < 2;
        uVar6 = uVar3;
        piVar7 = piVar2;
        if (bVar1) {
          iVar5 = -(-*(int *)(param_2 + 0x44) >> *(sbyte *)(iVar8 + 5));
          iVar4 = -(-(*(int *)(param_2 + 0x48) / 2) >> *(sbyte *)(iVar8 + 6));
        }
      }
    }
  }
  return;
}
