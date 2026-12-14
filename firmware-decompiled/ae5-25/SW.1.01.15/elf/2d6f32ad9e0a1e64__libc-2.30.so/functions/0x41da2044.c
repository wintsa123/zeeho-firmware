// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "usize != 0 && cnt != 0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da2044
// 地址：0x41da2044
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da2044(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  if (param_3 == 0 || param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("usize != 0 && cnt != 0","rshift.c",0x2d,"__mpn_rshift");
  }
  uVar3 = *param_2;
  iVar1 = uVar3 << (0x20 - param_4 & 0xff);
  if (1 < param_3) {
    puVar2 = param_1 + -1;
    uVar4 = uVar3;
    puVar5 = param_2 + 1;
    do {
      puVar6 = puVar5 + 1;
      uVar3 = *puVar5;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar4 >> (param_4 & 0xff) | uVar3 << (0x20 - param_4 & 0xff);
      uVar4 = uVar3;
      puVar5 = puVar6;
    } while (puVar6 != param_2 + param_3);
    param_1 = param_1 + -1 + param_3;
  }
  *param_1 = uVar3 >> (param_4 & 0xff);
  return iVar1;
}
