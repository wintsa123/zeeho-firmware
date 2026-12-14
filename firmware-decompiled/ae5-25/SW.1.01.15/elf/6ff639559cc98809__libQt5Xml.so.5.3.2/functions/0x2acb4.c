// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ac84，返回处理结果。
// 名称：FUN_0002acb4
// 地址：0x2acb4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002acb4(int *param_1)

{
  int iVar1;

  FUN_0002ac84();
  FUN_0002ac84(param_1);
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0xc + *(int *)(iVar1 + 0xc) + -0xc;
}
