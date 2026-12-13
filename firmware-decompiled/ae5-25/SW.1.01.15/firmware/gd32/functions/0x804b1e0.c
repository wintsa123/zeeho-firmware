// 功能：功能未能确认；可见复制字节；检查 (uint)param_2[2] <= param_4。
// 名称：FUN_0804b1e0
// 地址：0x804b1e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804b1e0(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((uint)param_2[2] <= param_4) {
    uVar3 = param_2[2];
    if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
      iVar4 = *param_2 - param_2[4];
      uVar2 = param_4 + 1 + iVar4;
      uVar3 = (param_2[5] * 3) / 2;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
        iVar1 = FUN_0804b12c(param_1,uVar3);
        if (iVar1 == 0) {
LAB_0804b226:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_0802028c(iVar1,param_2[4],iVar4);
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
      }
      else {
        iVar1 = FUN_0804c8d4(param_1,param_2[4],uVar3);
        if (iVar1 == 0) {
          FUN_0804b098(param_1,param_2[4]);
          goto LAB_0804b226;
        }
      }
      param_2[4] = iVar1;
      param_2[5] = uVar3;
      *param_2 = iVar1 + iVar4;
      param_2[2] = uVar3 - iVar4;
      uVar3 = param_4;
    }
    if (uVar3 <= param_4) goto LAB_0804b266;
  }
  uVar3 = param_4;
LAB_0804b266:
  FUN_0804c888(*param_2,param_3,uVar3);
  param_2[2] = param_2[2] - uVar3;
  *param_2 = *param_2 + uVar3;
  return 0;
}
