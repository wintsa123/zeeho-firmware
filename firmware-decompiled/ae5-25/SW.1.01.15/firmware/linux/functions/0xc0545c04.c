// 功能：功能未能确认；可见对 disableIRQinterrupts、SBORROW4 的调用。
// 名称：__gpiod_request
// 地址：0xc0545c04
// 组件：Linux
// 反编译器：Ghidra 12.2

int __gpiod_request(int *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char cVar4;
  char in_OV;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;
  byte bVar8;
  uint in_cpsr;
  longlong lVar9;

  iVar2 = *(int *)(*param_1 + 0x184);
  bVar8 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  disableIRQinterrupts();
  uVar3 = param_1[1];
  param_1[1] = uVar3 | 1;
  if ((uVar3 & 1) == 0) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_c0748b44;
    }
    param_1[2] = (int)param_2;
    lVar9 = ZEXT48(param_2) << 0x20;
    if (*(int *)(iVar2 + 0x10) != 0) {
      bVar8 = (in_cpsr >> 0x1b & 1) != 0;
      iVar1 = *(int *)(*param_1 + 0x188);
      cVar7 = SBORROW4((int)param_1,iVar1);
      iVar1 = (int)param_1 - iVar1;
      cVar4 = (iVar1 >> 3 & 1U) != 0;
      iVar1 = iVar1 >> 4;
      cVar5 = iVar1 < 0;
      cVar6 = iVar1 == 0;
      lVar9 = (**(code **)(iVar2 + 0x10))(iVar2,iVar1,*param_1,*(code **)(iVar2 + 0x10),param_4);
      bVar8 = cVar5 << 4 | cVar6 << 3 | cVar4 << 2 | cVar7 << 1 | bVar8;
      disableIRQinterrupts();
      if ((int)lVar9 < 0) {
        param_1[2] = 0;
        disableIRQinterrupts();
        param_1[1] = param_1[1] & 0xfffffffe;
        return (int)lVar9;
      }
    }
    iVar1 = (int)lVar9;
    if (*(int *)(iVar2 + 0x18) != 0) {
      gpiod_get_direction(param_1,(int)((ulonglong)lVar9 >> 0x20),*(int *)(iVar2 + 0x18),
                          (uint)bVar8 << 0x1b);
      disableIRQinterrupts();
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}
