// 功能：实现 av_buffer_realloc：处理相关业务逻辑；调用 av_realloc、av_buffer_create、av_freep、av_buffer_is_writable、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_buffer_realloc
// 地址：0x1b814
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_buffer_realloc(int *param_1,size_t param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  int *piVar3;
  int *piVar4;
  int local_1c [2];

  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    local_1c[0] = av_realloc(0);
    if (local_1c[0] == 0) {
      return 0xfffffff4;
    }
    piVar4 = (int *)av_buffer_create(local_1c[0],param_2,av_buffer_default_free + 1,0,0);
    if (piVar4 == (int *)0x0) {
      av_freep(local_1c);
      uVar1 = 0xfffffff4;
    }
    else {
      *(uint *)(*piVar4 + 0x14) = *(uint *)(*piVar4 + 0x14) | 2;
      *param_1 = (int)piVar4;
      uVar1 = 0;
    }
  }
  else {
    if (piVar4[2] != param_2) {
      if ((*(int *)(*piVar4 + 0x14) << 0x1e < 0) &&
         (iVar2 = av_buffer_is_writable(piVar4), iVar2 != 0)) {
        iVar2 = av_realloc(*(undefined4 *)*piVar4,param_2);
        if (iVar2 != 0) {
          piVar3 = (int *)*piVar4;
          piVar4[1] = iVar2;
          *piVar3 = iVar2;
          piVar4[2] = param_2;
          piVar3[1] = param_2;
          return 0;
        }
      }
      else {
        local_1c[0] = 0;
        av_buffer_realloc(local_1c,param_2);
        if (local_1c[0] != 0) {
          __n = piVar4[2];
          if ((int)param_2 <= piVar4[2]) {
            __n = param_2;
          }
          memcpy(*(void **)(local_1c[0] + 4),(void *)piVar4[1],__n);
          av_buffer_unref(param_1);
          *param_1 = local_1c[0];
          return 0;
        }
      }
      return 0xfffffff4;
    }
    uVar1 = 0;
  }
  return uVar1;
}
