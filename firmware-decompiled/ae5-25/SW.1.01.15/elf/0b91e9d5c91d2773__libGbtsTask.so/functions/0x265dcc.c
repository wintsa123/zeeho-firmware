// 功能：功能未能确认；检查 uVar3 与掩码 0xc000 按位与的结果是否为零。
// 名称：sm_af_access_encrypt
// 地址：0x265dcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_access_encrypt(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    if (DAT_0047f392 == '\x04') {
      if ((*(ushort *)(param_1 + 0x48) & 10) == 10) {
        uVar3 = 0x1b00;
      }
      else {
        uVar3 = 0x24;
      }
      uVar3 = uVar3 & *(ushort *)(*(int *)(param_1 + 0x50) + 0x2a);
    }
    else {
      uVar3 = *(ushort *)(*(int *)(param_1 + 0x50) + 0x2a) & 0x24;
    }
    if (uVar3 != 0) {
      FUN_00264c98(*(undefined2 *)(param_1 + 4),1);
      uVar2 = 0xffff;
      goto LAB_00265dfc;
    }
  }
  else {
    if ((int)((uint)*(ushort *)(param_1 + 0x48) << 0x1a) < 0) {
      FUN_00264d38();
      uVar2 = 0xffff;
      goto LAB_00265dfc;
    }
    if (DAT_0047f392 == '\x04') {
      iVar4 = *(int *)(param_1 + 0x50);
      if ((iVar4 == 0) || (*(short *)(iVar4 + 4) != 0x385)) {
        uVar3 = DAT_0047f390;
      }
      else {
        uVar3 = *(ushort *)(iVar4 + 0x2a);
      }
      if ((uVar3 & 0xc000) != 0) {
        FUN_00264bc4(*(undefined2 *)(param_1 + 4));
        uVar2 = 0xffff;
        goto LAB_00265dfc;
      }
    }
  }
  uVar2 = 8;
LAB_00265dfc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
