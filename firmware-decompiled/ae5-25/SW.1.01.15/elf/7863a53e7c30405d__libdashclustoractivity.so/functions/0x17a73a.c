// 功能：QRcode_encodeString8bit：按 8 位字节模式编码以 NUL 结尾的字符串，内部用 strlen 计算长度后转 FUN_0017a6ac 生成标准 QR。
// 名称：QRcode_encodeString8bit
// 地址：0x17a73a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRcode_encodeString8bit(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  size_t sVar2;
  undefined4 uVar3;

  if (param_1 == (char *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar3 = 0;
  }
  else {
    uVar3 = param_2;
    sVar2 = strlen(param_1);
    uVar3 = FUN_0017a6ac(param_1,sVar2,param_2,param_3,0,uVar3);
  }
  return uVar3;
}
