// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f450、FUN_0004ef94、FUN_0004e0c0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00094f64
// 地址：0x94f64
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094f64(void)

{
  int iVar1;

  while( true ) {
    iVar1 = FUN_0004f450();
    if (iVar1 != 0x5c) {
      return iVar1;
    }
    iVar1 = FUN_0004f450();
    if (iVar1 != 10) break;
    FUN_0004ef94();
  }
  FUN_0004e0c0();
  return 0x5c;
}
