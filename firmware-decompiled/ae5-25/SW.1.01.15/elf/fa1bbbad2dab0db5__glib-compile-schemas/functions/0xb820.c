// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0000b820
// 地址：0xb820
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

uint FUN_0000b820(char *param_1,undefined4 *param_2,int param_3)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  uVar2 = sVar1 + 6 >> 2;
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  if (uVar2 < 0x12) {
    if (param_3 == 0) {
      uVar3 = 0xff;
    }
    else {
      uVar3 = 0xfe;
    }
    *param_2 = uVar3;
    param_2[uVar2 + 0x3fffffff] = 0xff000000;
    memcpy((void *)((int)param_2 + 1),param_1,sVar1 + 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
