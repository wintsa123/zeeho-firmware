// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d34c2
// 地址：0xd34c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d34c2(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;

  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x38) + 0x8e) << 0x1a) < 0) {
    return;
  }
  pbVar4 = param_1;
  uVar1 = (*(code *)&SUB_616f6c00)(*(undefined4 *)(param_1 + 0x78),0xff1e);
  if (param_1[0xe5] == uVar1) goto LAB_000d3566;
  param_1[0xe5] = (byte)uVar1;
  (*(code *)0x70736342)
            (param_1,*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0',0x2d,1,uVar1
             ,0,pbVar4);
  if ((*(ushort *)(param_1 + 0xec) & 1) == 0) goto LAB_000d3566;
  (**(code **)("driver_CsrHciCommandReqSend" + (uint)*param_1 * 8 + 7))(param_1);
  if (*param_1 == 1) {
    bVar2 = param_1[0xe0] * '\b' + 2;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0') goto LAB_000d353c;
LAB_000d355a:
    uVar3 = 0;
  }
  else {
    bVar2 = param_1[0xe0] | 0x28;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) == '\0') goto LAB_000d355a;
LAB_000d353c:
    uVar3 = 1;
  }
  (*(code *)0x70736342)(param_1,uVar3,0x24,1,bVar2,0);
LAB_000d3566:
  (*(code *)0x625f7465)(param_1,param_2,param_3);
  (*(code *)0x72646461)(*(undefined4 *)(param_1 + 0x78));
  return;
}
