// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、FUN_0009f3a4、avio_rb32、avio_rb16、avio_skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022a28
// 地址：0x22a28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00022a28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 0x1a0) = 2;
    *(undefined4 *)(iVar2 + 0x30) = 0x41464320;
    *(undefined4 *)(iVar2 + 0x1c0) = 3;
    *(undefined4 *)(iVar2 + 0x1c4) = 0;
    *(undefined4 *)(iVar2 + 8) = 1;
    iVar2 = FUN_0009f3a4(iVar2,1);
    if (iVar2 == 0) {
      **(undefined1 **)(*(int *)(iVar1 + 8) + 0x60) =
           (char)(*(int *)(*(int *)(iVar1 + 8) + 0x1a0) << 3);
      uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      *piVar6 = uVar3 + 0x20;
      piVar6[1] = (uint)(0xffffffdf < uVar3);
      uVar4 = avio_rb32(uVar4);
      *(undefined4 *)(iVar1 + 0x38) = uVar4;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      uVar4 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x19c) = uVar4;
      avio_skip(uVar5,uVar4,0x16,0);
      avpriv_set_pts_info(iVar1,0x40,1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x19c));
      return 0;
    }
  }
  return 0xfffffff4;
}
