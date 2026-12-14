// 功能：实现 av_buffer_unref：处理相关业务逻辑；调用 av_freep、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_buffer_unref
// 地址：0x1b75c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_buffer_unref(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_c [2];

  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) {
    return;
  }
  local_c[0] = *(undefined4 **)*param_1;
  av_freep();
  DataMemoryBarrier(0x1b);
  piVar3 = local_c[0] + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    (*(code *)local_c[0][3])(local_c[0][4],*local_c[0]);
    av_freep(local_c);
  }
  return;
}
