// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realpath、strdup、FUN_0002985c、FUN_0002996c、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00029a24
// 地址：0x29a24
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00029a24(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_14 [2];

  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)0x0;
    if (*param_1 != '\0') {
      pcVar1 = realpath(param_1,(char *)0x0);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strdup(param_1);
        return pcVar1;
      }
      iVar2 = FUN_0002985c(pcVar1,local_14);
      if ((iVar2 != 0) && (pcVar3 = (char *)FUN_0002996c(local_14[0]), pcVar3 != (char *)0x0)) {
        free(pcVar1);
        pcVar1 = pcVar3;
      }
    }
  }
  return pcVar1;
}
