// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_0009ef76，包含循环遍历。
// 名称：FUN_0008ffcc
// 地址：0x8ffcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008ffcc(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0009e9e4(0);
  do {
    FUN_0009ef76(3);
    iVar2 = FUN_0009e9e4(0);
  } while (iVar2 - iVar1 < 3);
  return;
}
