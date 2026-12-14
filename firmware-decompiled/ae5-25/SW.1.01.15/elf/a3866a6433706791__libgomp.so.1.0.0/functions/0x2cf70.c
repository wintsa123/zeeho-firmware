// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，读写参数对象字段。
// 名称：FUN_0002cf70
// 地址：0x2cf70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002cf70(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}
