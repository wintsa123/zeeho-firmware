// 功能：将字符串中首次出现的 in 字符替换为 out 字符
// 名称：strreplace
// 地址：0xc0533978
// 组件：Linux
// 反编译器：Ghidra 12.2

void strreplace(byte *param_1,uint param_2,byte param_3)

{
  byte bVar1;

  bVar1 = *param_1;
  while (bVar1 != 0) {
    if (param_2 == bVar1) {
      *param_1 = param_3;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return;
}
