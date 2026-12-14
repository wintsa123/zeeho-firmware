// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ef76、FUN_0009975c、FUN_00085270、FUN_0009ea06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00090ff6
// 地址：0x90ff6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090ff6(undefined4 param_1)

{
  int iVar1;

  FUN_0009ef76(1);
  iVar1 = FUN_0009975c();
  if (iVar1 == 0) {
    FUN_00085270(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(0);
  }
  do {
    FUN_0009ef76(1);
  } while( true );
}
