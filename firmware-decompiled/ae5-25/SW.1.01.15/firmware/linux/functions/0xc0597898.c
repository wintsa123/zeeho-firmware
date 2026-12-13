// 功能：功能未能确认；可见对 scsi_send_eh_cmnd 的调用。
// 名称：scsi_eh_try_stu.part.0
// 地址：0xc0597898
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_eh_try_stu_part_0(int *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;

  bVar2 = 0;
  do {
    iVar3 = scsi_send_eh_cmnd(param_1,&DAT_c08223d8,6,
                              *(undefined4 *)(*(int *)(*param_1 + 4) + 0x2a4),0);
    bVar1 = (bool)(bVar2 ^ 1);
    bVar2 = 1;
    if (iVar3 != 0x2001) {
      bVar1 = false;
    }
  } while (bVar1);
  return iVar3 != 0x2002;
}
