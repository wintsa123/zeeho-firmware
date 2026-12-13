// 功能：功能未能确认；检查 param_3 与掩码 8 按位与的结果是否为零。
// 名称：FUN_00099c88
// 地址：0x99c88
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00099c88(int param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int local_2c [2];

  uVar6 = param_3 & 1;
  if (uVar6 != 0) {
    do {
      pbVar1 = param_2;
      do {
        pbVar4 = pbVar1;
        if (*pbVar4 == 0) break;
        pbVar1 = pbVar4 + 1;
      } while (*pbVar4 != 0x2f);
      iVar5 = param_1;
      while ((uVar2 = FUN_000998d2(iVar5,0xffffffff,local_2c,param_3), uVar2 != 0 && (uVar2 != 0x2f)
             )) {
        iVar5 = iVar5 + local_2c[0];
      }
      if (*pbVar4 != uVar2) {
        if (*pbVar4 == 0) {
          return uVar6;
        }
        if ((param_3 & 8) == 0) {
          return uVar6;
        }
      }
      iVar3 = FUN_00099a24(param_1,iVar5 - param_1,param_2,(int)pbVar4 - (int)param_2,param_3);
      if (iVar3 != 0) {
        return uVar6;
      }
      if (uVar2 == 0) goto LAB_00099cf2;
      param_2 = pbVar4 + 1;
      param_1 = local_2c[0] + iVar5;
    } while( true );
  }
  if ((int)(param_3 << 0x1c) < 0) {
    pbVar1 = param_2;
    do {
      pbVar4 = pbVar1;
      if (*pbVar4 == 0) goto LAB_00099d16;
      pbVar1 = pbVar4 + 1;
    } while ((*pbVar4 != 0x2f) ||
            (iVar5 = FUN_00099a24(param_1,0xffffffff,param_2,(int)pbVar4 - (int)param_2,param_3),
            iVar5 != 0));
LAB_00099cf2:
    uVar6 = 0;
  }
  else {
LAB_00099d16:
    uVar6 = FUN_00099a24(param_1,0xffffffff,param_2,0xffffffff,param_3);
  }
  return uVar6;
}
