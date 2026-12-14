// 功能：实现 random_number：处理相关业务逻辑；调用 CsrRandomSeed、CsrRandom、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：random_number
// 地址：0x268a20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void random_number(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrRandomSeed();
  for (; param_2 != 0; param_2 = param_2 - 1 & 0xffff) {
    uVar2 = CsrRandom(uVar3);
    *(undefined2 *)(param_1 + (param_2 + 0x7fffffff) * 2) = uVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(uVar3);
  return;
}
