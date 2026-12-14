// 功能：实现 avformat_network_init：初始化、分配或创建对象并建立所需关联；调用 FUN_00070240、FUN_00070220，操作全局量 DAT_000ec288，根据条件分支处理，返回处理结果。
// 名称：avformat_network_init
// 地址：0xa457c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avformat_network_init(void)

{
  int iVar1;

  DAT_000ec288 = 1;
  iVar1 = FUN_00070240();
  if (-1 < iVar1) {
    FUN_00070220();
    iVar1 = 0;
  }
  return iVar1;
}
