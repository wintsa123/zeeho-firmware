// 功能：功能未能确认；根据 (uVar2 & 0xffffff) >> 0x10 分派处理分支。
// 名称：scsi_noretry_cmd
// 地址：0xc059828c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_noretry_cmd(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0xc0);
  switch((uVar2 & 0xffffff) >> 0x10) {
  case 2:
    return *(uint *)(*(int *)(param_1 + 0x88) + 0x28) & 2;
  default:
    if ((uVar2 & 0xff) >> 1 != 1) {
      return 0;
    }
  case 3:
    if ((*(uint *)(*(int *)(param_1 + 0x88) + 0x28) & 1) == 0) {
      return (uint)(*(int *)(*(int *)(param_1 + 0x88) + 0x24) == 2);
    }
    uVar1 = 1;
    break;
  case 6:
    return *(uint *)(*(int *)(param_1 + 0x88) + 0x28) & 1;
  case 7:
    uVar1 = (uVar2 & 0xffff) >> 8;
    if (((uVar2 & 0xff00) != 0) || ((uVar2 & 0xff) >> 1 != 0xc)) goto switchD_c059829c_caseD_b;
    break;
  case 0xb:
switchD_c059829c_caseD_b:
    return *(uint *)(*(int *)(param_1 + 0x88) + 0x28) & 4;
  }
  return uVar1;
}
