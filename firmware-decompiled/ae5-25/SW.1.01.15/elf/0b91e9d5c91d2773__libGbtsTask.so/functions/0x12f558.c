// 功能：实现 convertsf：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：convertsf
// 地址：0x12f558
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void convertsf(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar3;
  short *psVar2;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if (0 < param_3) {
    piVar4 = (int *)(param_2 + -4);
    psVar2 = param_1;
    do {
      psVar3 = psVar2 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = (int)*psVar2;
      psVar2 = psVar3;
    } while (psVar3 != param_1 + param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
