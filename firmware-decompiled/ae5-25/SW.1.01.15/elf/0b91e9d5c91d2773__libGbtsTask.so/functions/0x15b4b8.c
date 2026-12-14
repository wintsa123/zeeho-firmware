// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtObexDescriptionHeaderIndex、__stack_chk_fail，操作全局量 LAB_0015b4dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b4b8
// 地址：0x15b4b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b4b8(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort local_1e;
  int local_1c;

  bVar1 = *(byte *)(param_1 + 0xe);
  local_1c = __stack_chk_guard;
  if (bVar1 != 0x15) {
    if (bVar1 < 0x16) {
      if ((bVar1 != 0xb) && (bVar1 != 0xf)) goto LAB_0015b4dc;
    }
    else if ((bVar1 != 0x8b) && (bVar1 != 0x8d)) goto LAB_0015b4dc;
  }
  iVar5 = *(int *)(param_1 + 0x48);
  uVar2 = *(undefined2 *)(param_1 + 0x42);
  *(byte *)(param_1 + 0xf) = bVar1;
  local_1e = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0xe) = 7;
  *(undefined2 *)(param_1 + 0x42) = 0;
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = CsrBtObexDescriptionHeaderIndex(0,iVar5,&local_1e);
    if ((iVar3 == 0) || (local_1e < 4)) {
      uVar4 = 0;
      local_1e = 0;
    }
    else {
      local_1e = local_1e - 3;
      uVar4 = iVar3 + 3U & 0xffff;
      *(undefined1 *)((uint)local_1e + iVar5 + uVar4 + -1) = 0;
    }
  }
  (**(code **)(*(int *)(param_1 + 0xc4) + 0x38))
            (*(undefined4 *)(param_1 + 4),uVar4,local_1e,uVar2,iVar5);
LAB_0015b4dc:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
