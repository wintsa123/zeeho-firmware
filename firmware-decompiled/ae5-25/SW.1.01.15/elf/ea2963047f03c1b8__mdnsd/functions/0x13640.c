// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00013640
// 地址：0x13640
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00013640(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  if (*param_1 - 1 < 3) {
    iVar2 = 0;
    pbVar3 = param_1;
    do {
      uVar4 = (uint)pbVar3[1];
      if (9 < uVar4 - 0x30) {
        return 0xfffefff3;
      }
      pbVar1 = pbVar3 + (2 - (int)param_1);
      iVar2 = iVar2 * 10 + uVar4 + -0x30;
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar1 <= (int)(uint)*param_1);
    if (iVar2 < 0x100) {
      *param_2 = (char)iVar2;
      return 0;
    }
  }
  return 0xfffefff3;
}
