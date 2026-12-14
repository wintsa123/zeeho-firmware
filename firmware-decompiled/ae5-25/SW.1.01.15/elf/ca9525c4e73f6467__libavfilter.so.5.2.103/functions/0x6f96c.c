// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_0003d86c、FUN_0007cfc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006f96c
// 地址：0x6f96c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f96c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar7 + 0x2c);
  iVar1 = *(int *)(iVar4 + 0x14);
  local_2c[0] = param_2;
  if (iVar1 == 0) {
    iVar5 = **(int **)(iVar7 + 0x20);
    iVar1 = FUN_0007a260(iVar5,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18));
    *(int *)(iVar4 + 0x5c) = iVar1;
    if (iVar1 == 0) {
      av_frame_free(local_2c);
      return 0xfffffff4;
    }
    av_frame_copy_props(iVar1,local_2c[0]);
    iVar6 = *(int *)(iVar4 + 0x5c);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    uVar2 = *(undefined4 *)(iVar5 + 0x18);
    iVar1 = *(int *)(iVar4 + 0xc);
    *(undefined4 *)(iVar6 + 0x44) = uVar3;
    *(undefined4 *)(iVar6 + 0x48) = uVar2;
    if ((iVar1 == 0) && (*(int *)(iVar4 + 0x10) == 0)) {
      iVar5 = *(int *)(iVar7 + 0x2c);
      iVar1 = *(int *)(iVar5 + 0x14);
    }
    else {
      FUN_0003d86c(iVar4 + 0x1c,iVar4 + 0x48,iVar6,iVar6 + 0x20,0,0,uVar3,uVar2);
      iVar5 = *(int *)(iVar7 + 0x2c);
      iVar6 = *(int *)(iVar4 + 0x5c);
      iVar1 = *(int *)(iVar5 + 0x14);
    }
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x5c);
    iVar5 = iVar4;
  }
  iVar8 = **(int **)(iVar7 + 0x10);
  uVar9 = FUN_0007cfc4(iVar1,*(undefined4 *)(iVar5 + 4));
  FUN_0003d784(iVar4 + 0x1c,iVar6,iVar6 + 0x20,local_2c[0],local_2c[0] + 0x20,
               (int)((ulonglong)uVar9 >> 0x20) * (*(int *)(iVar5 + 0x10) + *(int *)(iVar8 + 0x14)) +
               *(int *)(iVar5 + 0xc),
               (int)uVar9 * (*(int *)(iVar5 + 0x10) + *(int *)(iVar8 + 0x18)) +
               *(int *)(iVar5 + 0xc),0,0,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
  av_frame_free(local_2c);
  iVar1 = *(int *)(iVar4 + 0x14) + 1;
  *(int *)(iVar4 + 0x14) = iVar1;
  if (iVar1 == *(int *)(iVar4 + 0x18)) {
    uVar2 = FUN_0006f8b8(iVar7);
    return uVar2;
  }
  return 0;
}
