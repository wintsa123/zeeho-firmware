// 功能：功能未能确认；可见对 __aeabi_idivmod、__aeabi_uidivmod 的调用。
// 名称：rtw_aid_alloc
// 地址：0x4e920
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ushort rtw_aid_alloc(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short extraout_r1;
  short extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = (uint)*(ushort *)(param_1 + 0x150c);
  if (uVar5 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x150e);
    iVar6 = *(int *)(param_1 + 0x1508);
    uVar4 = 0;
    while( true ) {
      uVar3 = uVar4 & 0xffff;
      __aeabi_idivmod((uVar1 - 1) + uVar4,uVar5);
      uVar2 = extraout_r1 + 1;
      if (*(int *)(iVar6 + (uVar2 + 0x3fffffff) * 4) == 0) break;
      if (((uint)*(ushort *)(param_1 + 0x151c) <= (uVar3 + 1 & 0xffff)) ||
         (uVar4 = uVar4 + 1, uVar5 <= (uVar4 & 0xffff))) goto LAB_0004e97e;
    }
    if ((uVar3 < uVar5) && (uVar3 < *(ushort *)(param_1 + 0x151c))) {
      *(ushort *)(param_2 + 0x28) = uVar2;
      if (uVar2 == 0) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1508) + (uVar2 + 0x3fffffff) * 4) = param_2;
      if (*(char *)(param_1 + 0x1510) == '\0') {
        return uVar2;
      }
      __aeabi_uidivmod(uVar2,*(undefined2 *)(param_1 + 0x150c));
      *(short *)(param_1 + 0x150e) = extraout_r1_00 + 1;
      return uVar2;
    }
  }
LAB_0004e97e:
  *(undefined2 *)(param_2 + 0x28) = 0;
  return 0;
}
