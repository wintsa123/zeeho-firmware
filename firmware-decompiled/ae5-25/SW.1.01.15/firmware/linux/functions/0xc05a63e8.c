// 功能：功能未能确认；可见对 sg_finish_rem_req、sg_remove_request 的调用。
// 名称：sg_new_read
// 地址：0xc05a63e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_new_read(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_98 [128];

  if (param_3 < 0x40) {
    sg_finish_rem_req(param_4);
    sg_remove_request(param_1,param_4);
    return 0xffffffea;
  }
  uVar3 = (uint)*(byte *)(param_4 + 0x2d);
  *(undefined1 *)(param_4 + 0x53) = 0;
  if ((uVar3 == 0) || (uVar1 = *(uint *)(param_4 + 0x3c), uVar1 == 0)) {
    if (*(char *)(param_4 + 0x51) == '\0') goto LAB_c05a6458;
LAB_c05a6496:
    *(uint *)(param_4 + 0x60) = *(uint *)(param_4 + 0x60) | 1;
  }
  else {
    uVar4 = (uint)*(byte *)(param_4 + 0x51);
    if (((int)(uVar4 << 0x1f) < 0) || ((int)((uint)*(ushort *)(param_4 + 0x56) << 0x1c) < 0)) {
      uVar5 = *(byte *)(param_4 + 0x6b) + 8;
      if (0x5f < uVar3) {
        uVar3 = 0x60;
      }
      uVar4 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
      if (!CARRY4(uVar1,uVar5) && uVar1 + uVar5 <= uVar4) {
        uVar4 = 0;
      }
      if ((uVar4 != 0) || (iVar2 = arm_copy_to_user(uVar1,param_4 + 100,uVar5), iVar2 != 0))
      goto LAB_c05a6476;
      uVar4 = (uint)*(byte *)(param_4 + 0x51);
      *(char *)(param_4 + 0x53) = (char)uVar5;
    }
    if (uVar4 != 0) goto LAB_c05a6496;
LAB_c05a6458:
    if (*(int *)(param_4 + 0x54) != 0) goto LAB_c05a6496;
  }
  uVar3 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
  if (param_2 < 0xffffffc0 && param_2 + 0x40 <= uVar3) {
    uVar3 = 0;
  }
  if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(param_2,param_4 + 0x24,0x40), iVar2 == 0)) {
    uVar3 = sg_finish_rem_req(param_4);
    sg_remove_request(param_1,param_4);
    if (uVar3 == 0) {
      uVar3 = param_3;
    }
    return uVar3;
  }
LAB_c05a6476:
  sg_finish_rem_req(param_4);
  sg_remove_request(param_1,param_4);
  return 0xfffffff2;
}
