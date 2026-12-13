// 功能：功能未能确认；SCSI的撤销映射路径（scsi_dma_unmap），调用 software_udf。
// 名称：scsi_dma_unmap
// 地址：0xc059b6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_dma_unmap(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1[0x1b] == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)*param_1 + 0x3ac);
  if (iVar2 == 0) {
    puVar3 = &DAT_c0805024;
  }
  else {
    puVar3 = *(undefined4 **)(iVar2 + 0xf0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = &DAT_c0805024;
    }
  }
  if (2 < (uint)param_1[0x18]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc059b708);
    (*pcVar1)();
  }
  if ((code *)puVar3[7] != (code *)0x0) {
    (*(code *)puVar3[7])(iVar2,param_1[0x1a],param_1[0x1b],param_1[0x18],0);
  }
  return;
}
