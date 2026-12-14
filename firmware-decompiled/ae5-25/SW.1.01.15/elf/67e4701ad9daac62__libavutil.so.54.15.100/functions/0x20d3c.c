// 功能：实现 av_frame_new_side_data：初始化、分配或创建对象并建立所需关联；调用 av_realloc、av_mallocz、av_malloc、av_freep，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_frame_new_side_data
// 地址：0x20d3c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 * av_frame_new_side_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *local_1c [2];

  if ((*(uint *)(param_1 + 0x194) < 0x1fffffff) &&
     (iVar1 = av_realloc(*(undefined4 *)(param_1 + 400),(*(uint *)(param_1 + 0x194) + 1) * 4),
     iVar1 != 0)) {
    *(int *)(param_1 + 400) = iVar1;
    puVar2 = (undefined4 *)av_mallocz(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      local_1c[0] = puVar2;
      uVar3 = av_malloc(param_3);
      puVar2[1] = uVar3;
      if (local_1c[0][1] == 0) {
        av_freep(local_1c);
        local_1c[0] = (undefined4 *)0x0;
      }
      else {
        iVar1 = *(int *)(param_1 + 400);
        iVar4 = *(int *)(param_1 + 0x194);
        local_1c[0][2] = param_3;
        *local_1c[0] = param_2;
        *(int *)(param_1 + 0x194) = iVar4 + 1;
        *(undefined4 **)(iVar1 + iVar4 * 4) = local_1c[0];
      }
      return local_1c[0];
    }
  }
  return (undefined4 *)0x0;
}
