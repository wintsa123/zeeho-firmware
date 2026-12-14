// 功能：实现 sm_is_buf_zero：检查条件或比较数据并返回判断结果；调用 memcmp、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_is_buf_zero
// 地址：0x269c90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_is_buf_zero(char *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*param_1 == '\0') {
    iVar3 = memcmp(param_1,param_1 + 1,param_2 - 1);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
