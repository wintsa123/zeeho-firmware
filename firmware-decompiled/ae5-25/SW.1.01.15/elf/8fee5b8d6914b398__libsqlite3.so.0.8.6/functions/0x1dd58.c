// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001dd58
// 地址：0x1dd58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001dd58(int *param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*param_1 + 0x44);
  iVar1 = 0;
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(*param_1,0);
  }
  param_1[0xf] = iVar1;
  return;
}
