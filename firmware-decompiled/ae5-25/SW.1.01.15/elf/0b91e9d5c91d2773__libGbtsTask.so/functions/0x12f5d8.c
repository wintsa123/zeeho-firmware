// 功能：实现 copyf：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：copyf
// 地址：0x12f5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void copyf(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  if (0 < param_3) {
    puVar4 = (undefined4 *)(param_2 + -4);
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
