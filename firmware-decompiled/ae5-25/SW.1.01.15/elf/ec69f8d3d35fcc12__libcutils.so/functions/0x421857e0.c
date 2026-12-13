// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// 名称：__system_property_set_filename
// 地址：0x421857e0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 __system_property_set_filename(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_1);
  if (sVar1 < 0x1000) {
    strcpy(s__dev___properties___42197250,param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
