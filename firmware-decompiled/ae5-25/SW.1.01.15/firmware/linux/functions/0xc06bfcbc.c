// 功能：功能未能确认；可见对 inet6_ehashfn、reuseport_select_sock 的调用。
// 名称：inet6_lookup_listener
// 地址：0xc06bfcbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * inet6_lookup_listener
                (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined2 param_6,int *param_7,ushort param_8,int param_9)

{
  ulonglong uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar9 = (uint)param_8;
  piVar6 = *(int **)(param_2 + (*(int *)(param_1 + 8) + uVar9 & 0x1f) * 4 + 0x1c);
  if (((uint)piVar6 & 1) != 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)0x0;
  uVar5 = 0;
  uVar2 = 0;
  uVar10 = 0;
  uVar11 = 0;
  do {
    piVar8 = piVar6 + -0x15;
    if ((*(ushort *)((int)piVar6 + -0x46) == uVar9) && ((short)piVar6[-0x11] == 10)) {
      if (((piVar6[-8] == 0 && piVar6[-7] == 0) && piVar6[-6] == 0) && piVar6[-5] == 0) {
        uVar7 = 1;
      }
      else {
        if (piVar6[-5] != param_7[3] ||
            ((*param_7 != piVar6[-8] || piVar6[-7] != param_7[1]) || piVar6[-6] != param_7[2]))
        goto LAB_c06bfd54;
        uVar7 = 2;
      }
      if (piVar6[-0x10] != 0) {
        if (param_9 != piVar6[-0x10]) goto LAB_c06bfd54;
        uVar7 = uVar7 + 1;
      }
      if (piVar6[3] == 0) {
        uVar7 = uVar7 + 1;
      }
      if (uVar10 < uVar7) {
        uVar5 = (*(byte *)((int)piVar6 + -0x41) & 0x1f) >> 4;
        piVar3 = piVar8;
        uVar10 = uVar7;
        if ((int)((uint)*(byte *)((int)piVar6 + -0x41) << 0x1b) < 0) {
          uVar2 = inet6_ehashfn(param_1,param_7,uVar9,param_5,param_6);
          piVar3 = (int *)reuseport_select_sock(piVar8,uVar2,param_3,param_4);
          if (piVar3 != (int *)0x0) {
            return piVar3;
          }
          uVar5 = 1;
          uVar11 = 1;
          piVar3 = piVar8;
        }
        goto LAB_c06bfd54;
      }
      uVar4 = uVar5;
      if (uVar7 != uVar10) {
        uVar4 = 0;
      }
      if (uVar4 == 0) goto LAB_c06bfd54;
      uVar11 = uVar11 + 1;
      piVar6 = (int *)*piVar6;
      uVar5 = 1;
      uVar1 = (ulonglong)uVar2;
      uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
      if ((int)(uVar11 * uVar1 >> 0x20) == 0) {
        piVar3 = piVar8;
      }
    }
    else {
LAB_c06bfd54:
      piVar6 = (int *)*piVar6;
    }
    if ((int)piVar6 << 0x1f < 0) {
      return piVar3;
    }
  } while( true );
}
