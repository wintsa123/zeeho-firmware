// 功能：实现 CsrBtStat：处理相关业务逻辑；调用 CsrDirStat、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtStat
// 地址：0x13dc3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtStat(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_54;
  ushort local_50;
  int local_4c;
  int local_48;
  int local_44;
  char local_40;
  uint local_3c;
  uint local_38;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = CsrDirStat(param_1,&local_54);
  if (iVar1 == 0) {
    uVar4 = (uint)local_50;
    *(undefined4 *)(param_2 + 0x10) = 0;
    if ((int)(uVar4 << 0x1f) < 0) {
      *(undefined4 *)(param_2 + 0x10) = 0x4000;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 0x8000;
    }
    uVar4 = uVar4 << 0x1c;
    bVar5 = (int)uVar4 < 0;
    if (bVar5) {
      uVar4 = *(uint *)(param_2 + 0x10);
    }
    *(undefined4 *)(param_2 + 0x2c) = local_54;
    if (bVar5) {
      *(uint *)(param_2 + 0x10) = uVar4 | 0x80;
    }
    uVar4 = 0;
    if ((local_3c & 0xff) != 0) {
      uVar4 = (local_3c & 0xff) - 1 & 0xff;
    }
    uVar3 = 0;
    if (local_40 != '\0') {
      uVar3 = (uint)(byte)(local_40 - 1);
    }
    iVar1 = local_38 * 0x16d + -0x63ce + (local_38 - 0x45 >> 2) +
            *(int *)(csrBtDaysToMonth + uVar4 * 4) + uVar3;
    if ((2 < local_3c) && ((local_38 & 3) == 0)) {
      iVar1 = iVar1 + 1;
    }
    uVar2 = 0;
    *(int *)(param_2 + 0x48) = (iVar1 * 0x18 + local_44) * 0xe10 + local_48 * 0x3c + local_4c;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
