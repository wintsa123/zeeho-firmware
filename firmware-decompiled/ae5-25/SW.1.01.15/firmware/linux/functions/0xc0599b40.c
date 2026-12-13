// 功能：功能未能确认；可见对 scsi_mq_free_sgtables、software_udf 的调用。
// 名称：scsi_mq_uninit_cmd
// 地址：0xc0599b40
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_mq_uninit_cmd(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  byte in_Q;

  iVar6 = *(int *)*param_1;
  iVar1 = scsi_mq_free_sgtables();
  if ((*(int *)(param_1[0x22] + 0x24) == 1) &&
     (pcVar5 = *(code **)(**(int **)(*(int *)(param_1[0x22] + 0x6c) + 0x210) + 0x48),
     pcVar5 != (code *)0x0)) {
    iVar1 = (*pcVar5)(param_1);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0xe9) << 0x1c) < 0) {
    puVar2 = (undefined4 *)param_1[1];
    puVar4 = param_1 + 1;
    if (puVar4 == puVar2) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(2,0xc0599b92);
      (*pcVar5)();
    }
    iVar1 = (uint)(byte)(((int)puVar4 - (int)puVar2 < 0) << 4 | (puVar2 <= puVar4) << 2 |
                         SBORROW4((int)puVar4,(int)puVar2) << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    iVar6 = param_1[1];
    piVar3 = (int *)param_1[2];
    *(int **)(iVar6 + 4) = piVar3;
    *piVar3 = iVar6;
    param_1[1] = puVar4;
    param_1[2] = puVar4;
  }
  return iVar1;
}
