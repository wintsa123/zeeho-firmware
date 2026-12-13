// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00012b4c
// 地址：0x12b4c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00012b4c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char acStack_50 [68];

  sVar1 = strlen(param_1);
  if (sVar1 < 0x37) {
    snprintf(acStack_50,0x40,"init.svc.%s",param_1);
    FUN_00013330(acStack_50,param_2);
  }
  return;
}
