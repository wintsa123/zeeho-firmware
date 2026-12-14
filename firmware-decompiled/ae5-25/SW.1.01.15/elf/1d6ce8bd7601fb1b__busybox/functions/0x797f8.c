// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000974c8、FUN_000795a4，使用字符串 "PEC checking enabled"，并访问全局量 LAB_000b9428，根据条件分支处理。
// 名称：FUN_000797f8
// 地址：0x797f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000797f8(int param_1,int param_2,int param_3,int param_4)

{
  FUN_000974ac(&LAB_000b9428);
  if (param_1 - 0x50U < 8) {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(&LAB_000b9496);
    }
  }
  else {
    if ((param_2 == 1) && (-1 < param_3)) {
      if (param_4 == 0) goto LAB_00079832;
      FUN_000974ac(&LAB_000b94e8_1);
    }
    else if (param_4 == 0) goto LAB_00079832;
    FUN_000974ac("PEC checking enabled");
  }
LAB_00079832:
  FUN_000795a4();
  return;
}
