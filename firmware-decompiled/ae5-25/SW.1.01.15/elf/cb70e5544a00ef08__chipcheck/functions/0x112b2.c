// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、exit，使用字符串 "%s ERROR: Buffer too small "，根据条件分支处理，返回处理结果。
// 名称：FUN_000112b2
// 地址：0x112b2
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_000112b2(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1];
  if (*param_1 < param_1[1] + param_2) {
    printf("%s ERROR: Buffer too small\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  param_1[1] = param_1[1] + param_2;
  return uVar1 + param_1[2];
}
