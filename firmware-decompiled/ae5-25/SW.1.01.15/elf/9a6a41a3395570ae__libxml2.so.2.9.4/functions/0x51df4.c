// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：xmlOutputBufferWriteString
// 地址：0x51df4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlOutputBufferWriteString(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0 || param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar1 = strlen(param_2);
  if (sVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00050ef4(param_1,sVar1,param_2,param_4);
  return uVar2;
}
