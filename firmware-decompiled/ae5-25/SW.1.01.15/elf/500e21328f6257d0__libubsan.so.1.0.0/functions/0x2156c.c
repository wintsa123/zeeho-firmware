// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c2ae8、DAT_000c2aec，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0002156c
// 地址：0x2156c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002156c(undefined4 param_1)

{
  int iVar1;

  switch(param_1) {
  case 4:
    iVar1 = DAT_000c2ae8;
    break;
  case 5:
    iVar1 = DAT_000c2aec;
    break;
  case 6:
    iVar1 = DAT_000c2ae4;
    break;
  case 7:
    iVar1 = DAT_000c2ae0;
    break;
  case 8:
    iVar1 = DAT_000c2af0;
    break;
  default:
    return 0;
  case 0xb:
    iVar1 = DAT_000c2adc;
  }
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = 1;
  if (DAT_000c2af4 == '\0') {
    iVar1 = 2;
  }
  return iVar1;
}
