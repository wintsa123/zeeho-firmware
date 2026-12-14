// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ffb8、FUN_000402b8、FUN_0003fff4、FUN_00040220、FUN_0003fef0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f3f8
// 地址：0x2f3f8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f3f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = *(int *)(param_1 + 0x2c);
  uVar3 = 0;
  local_20 = 0;
  uVar2 = FUN_0003ffb8();
  FUN_000402b8(param_1,uVar2);
  uVar2 = FUN_0003fff4();
  FUN_00040220(param_1,uVar2);
  FUN_0003fef0(&local_20,extraout_r1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
  FUN_00040020(local_20,**(int **)(param_1 + 0x10) + 0x54);
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      local_1c = 0;
      uVar5 = av_channel_layout_extract_channel
                        (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),uVar3);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      FUN_0003fef0(&local_1c,uVar2,(int)uVar5,uVar2);
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      FUN_00040020(local_1c,*(int *)(*(int *)(param_1 + 0x20) + iVar1) + 0x50);
    } while (uVar3 < *(uint *)(param_1 + 0x28));
  }
  return 0;
}
