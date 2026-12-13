// 功能：功能未能确认；SCSI的配置路径（scsi_setup_cmnd），调用 __memzero、software_udf、scsi_init_io。
// 名称：scsi_setup_cmnd
// 地址：0xc0599efc
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_setup_cmnd(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  if (*(int *)(param_2 + 0x34) == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x60) = 3;
    iVar3 = *(int *)(param_2 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x60) = uVar2;
    iVar3 = *(int *)(param_2 + 0x24);
  }
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_2 + 0x94);
    if (((*(int *)(param_1 + 0x378) == 0) ||
        (pcVar4 = *(code **)(*(int *)(param_1 + 0x378) + 0x20), pcVar4 == (code *)0x0)) ||
       (iVar1 = (*pcVar4)(param_1,param_2), iVar1 == 0)) {
      __memzero(*(undefined4 *)(iVar3 + 100),0x10);
                    /* WARNING: Could not recover jumptable at 0xc0599f7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar3 + 0x88) + 0x6c) + 0x210) + 0x44))
                        (iVar3);
      return iVar3;
    }
  }
  else if (iVar3 == 2) {
    iVar3 = *(int *)(param_2 + 0x94);
    if (*(int *)(param_2 + 0x40) == 0) {
      if (*(int *)(param_2 + 0x34) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)software_udf(2,0xc0599f9c);
        (*pcVar4)();
      }
      __memzero(iVar3 + 0x68,0x14);
    }
    else {
      iVar1 = scsi_init_io(iVar3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
    *(undefined2 *)(iVar3 + 0x5c) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_2 + 0xd8);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
