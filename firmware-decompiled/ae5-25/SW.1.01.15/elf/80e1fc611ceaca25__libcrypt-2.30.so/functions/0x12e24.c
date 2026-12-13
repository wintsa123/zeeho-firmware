// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00012e24
// 地址：0x12e24
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00012e24(undefined4 *param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;

  uVar2 = param_5 | param_4 << 8 | param_3 << 0x10;
  if (0 < param_6) {
    param_6 = param_6 + -1;
    iVar3 = *param_2;
    do {
      uVar5 = uVar2 & 0x3f;
      param_6 = param_6 + -1;
      uVar2 = uVar2 >> 6;
      if (iVar3 < 1) {
        return;
      }
      pcVar4 = (char *)*param_1;
      cVar1 = "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"[uVar5];
      *param_1 = pcVar4 + 1;
      *pcVar4 = cVar1;
      iVar3 = *param_2 + -1;
      *param_2 = iVar3;
    } while (param_6 != -1);
  }
  return;
}
