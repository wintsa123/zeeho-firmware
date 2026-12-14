// 功能：实现 DirectResultString：处理相关业务逻辑；调用 direct_mutex_lock、direct_hash_lookup、direct_mutex_unlock，使用字符串 "OK"，并访问全局量 DAT_000356d8，根据条件分支处理。
// 名称：DirectResultString
// 地址：0x1a59c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * DirectResultString(uint param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  if (param_1 == 0) {
    return "OK";
  }
  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 != 0) {
    return (char *)0x0;
  }
  uVar3 = param_1 + ((param_1 >> 3) / 0x65) * -0x328;
  iVar1 = direct_hash_lookup(&DAT_0003548c,param_1 - uVar3,0x328,(param_1 >> 3) * 0xa237c33);
  direct_mutex_unlock(&DAT_000356d8);
  if (iVar1 == 0) {
    return "UNKNOWN RESULT TYPE";
  }
  if (uVar3 < *(uint *)(iVar1 + 0x10)) {
    pcVar2 = (char *)(*(undefined4 **)(iVar1 + 0xc))[uVar3];
  }
  else {
    pcVar2 = (char *)**(undefined4 **)(iVar1 + 0xc);
  }
  return pcVar2;
}
