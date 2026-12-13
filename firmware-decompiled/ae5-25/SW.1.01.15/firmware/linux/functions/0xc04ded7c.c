// 功能：功能未能确认；FUSE的复制路径（fuse_copy_fill），调用 fuse_copy_finish、iov_iter_get_pages、software_udf。
// 名称：fuse_copy_fill
// 地址：0xc04ded7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_copy_fill(int *param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char in_OV;
  byte in_Q;
  int iStack_18;
  int aiStack_14 [2];

  iVar4 = param_1[1];
  if (iVar4 != 0) {
    iVar3 = *(uint *)(iVar4 + 0x20) << 0x1b;
    if (iVar3 < 0) {
      return 0xfffffffe;
    }
    param_2 = (uint)(byte)((iVar3 == 0) << 3 | ((*(uint *)(iVar4 + 0x20) & 0x20) != 0) << 2 |
                           in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) & 0xffffffbf;
  }
  fuse_copy_finish(param_1,param_2);
  piVar5 = (int *)param_1[3];
  if (piVar5 == (int *)0x0) {
    uVar2 = iov_iter_get_pages(param_1[2],&iStack_18,0x1000,1,aiStack_14);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (uVar2 == 0) {
LAB_c04dee82:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04dee82);
      (*pcVar1)();
    }
    param_1[8] = uVar2;
    param_1[9] = aiStack_14[0];
    param_1[7] = iStack_18;
    iov_iter_advance(param_1[2],uVar2);
  }
  else if (*param_1 == 0) {
    uVar2 = (**(code **)(piVar5[3] + 4))(param_1[5],piVar5);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (param_1[6] == 0) goto LAB_c04dee82;
    param_1[4] = (int)piVar5;
    param_1[7] = *piVar5;
    param_1[9] = piVar5[1];
    iVar4 = piVar5[2];
    param_1[6] = param_1[6] + -1;
    param_1[3] = param_1[3] + 0x18;
    param_1[8] = iVar4;
  }
  else {
    if (param_1[6] == *(int *)(param_1[5] + 0x1c)) {
      return 0xfffffffb;
    }
    iVar4 = __alloc_pages_nodemask(0x24200c2,0,&DAT_c0834478);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    *piVar5 = iVar4;
    piVar5[1] = 0;
    piVar5[2] = 0;
    param_1[9] = 0;
    param_1[4] = (int)piVar5;
    param_1[7] = iVar4;
    param_1[3] = param_1[3] + 0x18;
    param_1[6] = param_1[6] + 1;
    param_1[8] = 0x1000;
  }
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    return 0;
  }
  uVar2 = (*(uint *)(iVar4 + 0x20) & 0x1f) >> 4;
  if ((int)(*(uint *)(iVar4 + 0x20) << 0x1b) < 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    disableIRQinterrupts();
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x40;
  }
  return uVar2;
}
