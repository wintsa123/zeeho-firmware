// 功能：功能未能确认；可见对 ipv6_ifa_notify、__local_bh_enable_ip 的调用。
// 名称：manage_tempaddrs
// 地址：0xc069ff44
// 组件：Linux
// 反编译器：Ghidra 12.2

void manage_tempaddrs(int param_1,int param_2,uint param_3,uint param_4,byte param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piStack_30;
  uint uStack_2c;

  uStack_2c = (uint)param_5;
  *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)(param_1 + 0x8c);
  if (piVar1 != (int *)*piVar1) {
    piVar3 = (int *)*piVar1 + -0x1f;
LAB_c069ff92:
    do {
      if (piVar3[0x21] == param_2) {
        uVar5 = (uint)(param_6 - piVar3[0xb]) / 100;
        uVar4 = *(int *)(param_1 + 0xe4) - uVar5;
        uVar5 = (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0x80)) - uVar5;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        if (uVar4 <= param_3) {
          param_3 = uVar4;
        }
        if (uVar5 <= param_4) {
          param_4 = uVar5;
        }
        uVar4 = piVar3[9];
        piVar3[5] = param_3;
        piVar3[6] = param_4;
        piVar3[0xc] = param_6;
        if (param_4 != 0) {
          piVar3[9] = uVar4 & 0xffffffdf;
        }
        if ((uVar4 & 0x40) == 0) {
          piStack_30 = piVar3;
          ipv6_ifa_notify(0,piVar3,(param_6 - piVar3[0xb]) * 0x51eb851f);
          piVar3 = (int *)piStack_30[0x1f] + -0x1f;
          if (piVar1 == (int *)piStack_30[0x1f]) break;
          goto LAB_c069ff92;
        }
      }
      piVar2 = piVar3 + 0x1f;
      piVar3 = (int *)*piVar2 + -0x1f;
    } while (piVar1 != (int *)*piVar2);
  }
  if (((uStack_2c == 0) && (piVar1 != *(int **)(param_1 + 0x8c))) || (*(int *)(param_1 + 0xe0) < 1))
  {
    __local_bh_enable_ip(0xc06a0008,0x200);
    return;
  }
  __local_bh_enable_ip(0xc06a0020,0x200);
  ipv6_create_tempaddr(param_2,0);
  return;
}
