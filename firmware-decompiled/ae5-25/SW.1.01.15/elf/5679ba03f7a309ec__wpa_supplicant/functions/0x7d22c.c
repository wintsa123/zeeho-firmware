// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strtoul，使用字符串 "<Type>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007d22c
// 地址：0x7d22c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d22c(char *param_1,ulong *param_2)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 uVar3;

  pcVar1 = strstr(param_1,"<Type>");
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = strtoul(pcVar1 + 6,(char **)0x0,0x10);
    *param_2 = uVar2;
    uVar3 = 0;
  }
  return uVar3;
}
