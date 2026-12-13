// 功能：功能未能确认；可见对 net_ratelimit、printk 的调用。
// 名称：tc_classify
// 地址：0xc063eaa0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tc_classify(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  if (param_2 == (int *)0x0) {
    return -1;
  }
  uVar6 = param_4 ^ 1;
  piVar5 = param_2;
  iVar3 = 0;
LAB_c063eac2:
  do {
    if ((int)((uint)*(ushort *)(param_1 + 0x7e) << 0x13) < 0) {
      sVar1 = *(short *)(param_1 + 0x7c);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x94);
    }
    if ((short)piVar5[3] == sVar1 || (short)piVar5[3] == 0x300) {
      iVar2 = (*(code *)piVar5[2])(param_1,piVar5,param_3,(code *)piVar5[2],param_4);
      if (iVar2 == 1) {
        uVar4 = uVar6 & 1;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        if (3 < iVar3) {
          iVar3 = net_ratelimit();
          if (iVar3 != 0) {
            printk(&DAT_c07856d4,*(int *)(piVar5[6] + 0x10) + 8,(short)piVar5[4],
                   *(ushort *)(piVar5 + 3) << 8 | *(ushort *)(piVar5 + 3) >> 8);
          }
          return 2;
        }
        piVar5 = param_2;
        iVar3 = iVar3 + 1;
        goto LAB_c063eac2;
      }
      if (-1 < iVar2) {
        return iVar2;
      }
    }
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return -1;
    }
  } while( true );
}
