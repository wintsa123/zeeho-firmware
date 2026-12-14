// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_error、ERR_error_string、FUN_000204c8，使用字符串 "OpenSSL: %s - %s %s"，包含循环遍历。
// 名称：FUN_000acb4c
// 地址：0xacb4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000acb4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  uVar1 = ERR_get_error();
  pcVar2 = ERR_error_string(uVar1,(char *)0x0);
  FUN_000204c8(param_1,"OpenSSL: %s - %s %s",param_2,param_3,pcVar2,uVar3);
  while (uVar1 = ERR_get_error(), uVar1 != 0) {
    pcVar2 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000204c8(3,"OpenSSL: pending error: %s",pcVar2);
  }
  return;
}
