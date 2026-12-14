// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_000399b0，操作全局量 LAB_00047da0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004802c
// 地址：0x4802c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004802c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 8);
  iVar5 = **(int **)(iVar4 + 0x20);
  local_24 = param_2;
  iVar1 = av_frame_is_writable(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0007a260(iVar5,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18));
    if (iVar1 == 0) {
      av_frame_free(&local_24);
      return 0xfffffff4;
    }
    av_frame_copy_props(iVar1,local_24);
  }
  else {
    iVar1 = local_24;
  }
  iVar3 = *(int *)(*(int *)(iVar4 + 0x30) + 0x1c);
  if (*(int *)(iVar5 + 0x18) <= iVar3) {
    iVar3 = *(int *)(iVar5 + 0x18);
  }
  local_20 = local_24;
  local_1c = iVar1;
  (*(code *)**(undefined4 **)(iVar4 + 0x38))(iVar4,&LAB_00047da0_1,&local_20,0,iVar3);
  if (local_24 != iVar1) {
    av_frame_free(&local_24);
  }
  uVar2 = FUN_000399b0(iVar5,iVar1);
  return uVar2;
}
