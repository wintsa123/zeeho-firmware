// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d2c、FUN_0003cdc0，使用字符串 "%s"，读写参数对象字段。
// 名称：FUN_00043e94
// 地址：0x43e94
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00043e94(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_00019d2c(param_3);
  FUN_0003cdc0(param_1,iVar2 + 0x248,"%s",uVar1);
  return;
}
