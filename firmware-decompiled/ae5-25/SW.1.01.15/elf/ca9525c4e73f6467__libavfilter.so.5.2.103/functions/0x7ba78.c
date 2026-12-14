// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d86c，读写参数对象字段。
// 名称：FUN_0007ba78
// 地址：0x7ba78
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0007ba78(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_0003d86c(iVar1 + 0x4c,iVar1 + 0x78,param_2,param_2 + 0x20,0,0,*(undefined4 *)(iVar1 + 4),
               *(undefined4 *)(iVar1 + 8));
  return;
}
