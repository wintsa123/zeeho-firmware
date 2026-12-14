// 功能：保存 BLE 扫描发现的设备记录到0x400槽位表，解析广播标签中的名称并记录地址/随机类型/名称。
// 名称：FUN_0004c458
// 地址：0x4c458
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_0004c458(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined2 local_2c;
  byte local_2a;

  local_2c = 9;
  iVar1 = config_read_tag(param_3,param_4,&local_2c);
  if (iVar1 == 0) {
    local_2c = 8;
    config_read_tag(param_3,param_4,&local_2c);
  }
  iVar1 = 0;
  piVar7 = &DAT_0012924c;
  piVar5 = &DAT_0012924c;
  uVar8 = 0;
  do {
    iVar2 = mem_is_zero(piVar5,6);
    uVar4 = uVar8 & 0xffff;
    uVar6 = uVar8 + 1;
    if ((iVar2 != 0) || ((*piVar5 == -1 && ((short)piVar5[1] == -1)))) break;
    if ((*param_1 == *piVar5) && ((short)param_1[1] == (short)piVar5[1])) goto LAB_0004c4fc;
    piVar5 = piVar5 + 0xc;
    iVar1 = iVar1 + 0x30;
    uVar8 = uVar6;
  } while (uVar6 != 0x400);
  iVar1 = 0;
  uVar8 = 0;
  do {
    iVar2 = mem_is_zero(piVar7,6);
    uVar4 = uVar8 & 0xffff;
    uVar6 = uVar8 + 1;
    piVar5 = piVar7;
    if ((iVar2 != 0) || ((*piVar7 == -1 && ((short)piVar7[1] == -1)))) goto LAB_0004c4fc;
    piVar7 = piVar7 + 0xc;
    iVar1 = iVar1 + 0x30;
    uVar8 = uVar6;
  } while (uVar6 != 0x400);
  iVar1 = 0;
  uVar4 = 0;
  uVar8 = 0;
  piVar5 = &DAT_0012924c;
LAB_0004c4fc:
  __n = (size_t)local_2c._1_1_;
  iVar2 = uVar8 * 0x30;
  (&DAT_00129253)[iVar2] = param_5;
  iVar3 = *param_1;
  *(short *)(piVar5 + 1) = (short)param_1[1];
  *piVar5 = iVar3;
  (&DAT_00129252)[iVar2] = param_2;
  if (__n != 0) {
    if ((&DAT_0012925c)[iVar2] == '\0') {
      (&DAT_00129254)[iVar2] = 0;
    }
    if (0x1d < __n) {
      __n = 0x1e;
    }
    (&DAT_0012925c)[uVar8 * 0x30] = (char)__n;
    memcpy(&DAT_0012925d + iVar1,(void *)((uint)local_2a + param_3),__n);
  }
  return uVar4;
}
