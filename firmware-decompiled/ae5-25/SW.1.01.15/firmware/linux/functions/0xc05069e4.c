// 功能：功能未能确认；可见函数指针操作。
// 名称：crypto_aead_setauthsize
// 地址：0xc05069e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_aead_setauthsize(uint *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;

  if (*(uint *)(param_1[0x18] - 0x20) < param_2) {
    return -0x16;
  }
  pcVar2 = *(code **)(param_1[0x18] - 0x3c);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(), iVar1 == 0)) {
    iVar1 = 0;
    *param_1 = param_2;
  }
  return iVar1;
}
