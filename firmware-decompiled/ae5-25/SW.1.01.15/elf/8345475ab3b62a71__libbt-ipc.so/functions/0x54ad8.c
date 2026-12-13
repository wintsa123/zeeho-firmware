// 功能：功能未能确认；检查条件 *param_1 == 0x2d。
// 名称：str2dec
// 地址：0x54ad8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int str2dec(byte *param_1,uint param_2)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;

  if (*param_1 == 0x2d) {
    pbVar5 = param_1 + 1;
    param_2 = param_2 - 1 & 0xffff;
    if (param_2 == 0) {
      return 0;
    }
    iVar3 = param_1[1] - 0x30;
    if (param_2 == 1) goto LAB_00054b06;
    bVar2 = true;
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar3 = *param_1 - 0x30;
    if (param_2 == 1) {
      return iVar3;
    }
    bVar2 = false;
    pbVar5 = param_1;
  }
  uVar4 = 1;
  do {
    pbVar1 = pbVar5 + uVar4;
    uVar4 = uVar4 + 1 & 0xff;
    iVar3 = iVar3 * 10 + (*pbVar1 - 0x30);
  } while ((int)uVar4 < (int)param_2);
  if (!bVar2) {
    return iVar3;
  }
LAB_00054b06:
  return -iVar3;
}
