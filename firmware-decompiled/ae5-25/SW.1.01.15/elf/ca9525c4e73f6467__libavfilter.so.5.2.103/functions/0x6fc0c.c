// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_000399b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006fc0c
// 地址：0x6fc0c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fc0c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(param_1 + 8);
  iVar4 = **(int **)(iVar3 + 0x20);
  local_24 = param_2;
  if (*(int *)(*(int *)(iVar3 + 0x2c) + 0x1c) == 0) {
    param_2 = FUN_0007a260(iVar4,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
    if (param_2 == 0) {
      av_frame_free(&local_24);
      return 0xfffffff4;
    }
    av_frame_copy_props(param_2,local_24);
    if (*(int *)(local_24 + 0x7c) == 0) {
      uVar1 = *(undefined4 *)(local_24 + 0x80);
      *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(local_24 + 0x7c);
      *(undefined4 *)(param_2 + 0x80) = uVar1;
    }
    else {
      *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(local_24 + 0x80);
      *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(local_24 + 0x7c);
    }
    iVar2 = *(int *)(*(int *)(iVar3 + 0x30) + 0x1c);
    local_20 = local_24;
    if (*(int *)(iVar4 + 0x18) <= iVar2) {
      iVar2 = *(int *)(iVar4 + 0x18);
    }
    local_1c = param_2;
    (*(code *)**(undefined4 **)(iVar3 + 0x38))(iVar3,0x6fc9d,&local_20,0,iVar2);
    av_frame_free(&local_24);
  }
  uVar1 = FUN_000399b0(iVar4,param_2);
  return uVar1;
}
