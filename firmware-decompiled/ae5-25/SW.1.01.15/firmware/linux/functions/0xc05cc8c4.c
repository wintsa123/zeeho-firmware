// 功能：SCSI 命令入队：无当前命令时保存 scsi_cmnd 并唤醒控制线程；设备挂起或离线时返回相应状态，特殊 USB 命令直接置结果并完成。
// 名称：queuecommand
// 地址：0xc05cc8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint queuecommand(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *puVar4;

  disableIRQinterrupts();
  scsi_cmd_get_serial();
  pcVar3 = (code *)param_2[0x24];
  iVar1 = *(int *)*param_2;
  if (*(int *)(iVar1 + 0x404) == 0) {
    uVar2 = (*(uint *)(iVar1 + 0x3cc) & 0xf) >> 3;
    if ((int)(*(uint *)(iVar1 + 0x3cc) << 0x1c) < 0) {
      param_2[0x30] = 0x10000;
      (*pcVar3)(param_2);
      return 0;
    }
    if ((*(int *)(iVar1 + 0x3c8) << 6 < 0) &&
       (*(char *)param_2[0x19] == -0x7b || *(char *)param_2[0x19] == -0x5f)) {
      puVar4 = (undefined4 *)param_2[0x23];
      *puVar4 = 0x50070;
      puVar4[1] = 0xa000000;
      puVar4[2] = 0;
      puVar4[3] = 0x24;
      *(undefined2 *)(puVar4 + 4) = 0;
      param_2[0x30] = 2;
      (*pcVar3)(param_2);
      return uVar2;
    }
    *(undefined4 **)(iVar1 + 0x404) = param_2;
    complete(iVar1 + 0x468);
  }
  else {
    uVar2 = 0x1055;
    printk(&DAT_c07744d0,"queuecommand_lck");
  }
  return uVar2;
}
