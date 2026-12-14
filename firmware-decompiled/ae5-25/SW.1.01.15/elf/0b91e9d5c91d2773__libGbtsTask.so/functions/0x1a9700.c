// 功能：实现 CsrBtCmL2caConftabEnlarge：处理相关业务逻辑；调用 CsrBtCmL2caConftabInit、memcpy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabEnlarge
// 地址：0x1a9700
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabEnlarge(int *param_1,ushort *param_2)

{
  ushort local_22;
  void *local_20;
  int local_1c;

  local_20 = (void *)0x0;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  if (*param_1 == 0) {
    CsrBtCmL2caConftabInit();
  }
  else {
    CsrBtCmL2caConftabInit(&local_20,&local_22);
    local_22 = *param_2;
    memcpy(local_20,(void *)*param_1,(uint)local_22 << 1);
    if (*(short *)((int)local_20 + (local_22 + 0x7fffffff) * 2) == -0x100) {
      local_22 = local_22 - 1;
    }
    CsrPmemFree(*param_1);
    *param_1 = (int)local_20;
    *param_2 = local_22;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
