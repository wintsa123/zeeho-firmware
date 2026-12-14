// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_416f9e3c、DAT_416fa4e8，根据条件分支处理，返回处理结果。
// 名称：FUN_415d7950
// 地址：0x415d7950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7950(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(short *)(&DAT_416f9e3c + param_1 * 2) + param_2;
  if ((iVar1 < 0) || (*(short *)(&DAT_416fa4e8 + iVar1 * 2) != param_2)) {
    iVar1 = -(int)*(short *)(&DAT_416faf1a + param_1 * 2);
  }
  else {
    iVar1 = (int)*(short *)(&DAT_416fb270 + iVar1 * 2);
  }
  return iVar1;
}
