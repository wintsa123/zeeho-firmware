// 功能：实现 CsrBtOpsActivateReqHandler：处理相关业务逻辑；调用 __stack_chk_fail、CsrPmemAlloc、memcpy、ObexUtilServActivateStartEx，操作全局量 DAT_00312334、DAT_003d0900，根据条件分支处理，包含循环遍历。
// 名称：CsrBtOpsActivateReqHandler
// 地址：0x1581a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsActivateReqHandler(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  undefined1 uVar9;
  bool bVar10;
  void *local_20;
  int local_1c;
  int local_14;

  uVar2 = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 4);
  iVar5 = __stack_chk_guard;
  local_14 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 10) = uVar2;
  param_1[0x12] = *(undefined1 *)(param_2 + 10);
  uVar2 = *(undefined2 *)(param_2 + 6);
  bVar10 = iVar5 != __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  local_1c = __stack_chk_guard;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar3 = *(ushort *)(param_1 + 0x10);
  if (uVar3 == 0xffff) {
    uVar9 = 0xe;
    *(undefined2 *)(param_1 + 0x10) = 0x803f;
    iVar5 = 0x54;
  }
  else {
    iVar5 = 6;
    uVar4 = 0;
    uVar7 = 1;
    do {
      if ((uVar7 & uVar3) != 0) {
        uVar4 = uVar4 + 1 & 0xffff;
      }
      iVar5 = iVar5 + -1;
      uVar7 = uVar7 << 1;
    } while (iVar5 != 0);
    if ((int)((uint)uVar3 << 0x10) < 0) {
      iVar5 = (uVar4 + 1 & 0xffff) * 2;
      uVar9 = (undefined1)iVar5;
      iVar5 = iVar5 + 0x46;
    }
    else {
      uVar9 = (undefined1)(uVar4 * 2);
      iVar5 = uVar4 * 2 + 0x46;
    }
  }
  local_20 = (void *)CsrPmemAlloc(iVar5);
  memcpy(local_20,&DAT_00312334,0x46);
  sVar8 = 1;
  uVar1 = *param_1;
  uVar7 = 1;
  uVar4 = 0x46;
  *(undefined1 *)((int)local_20 + 0x45) = uVar9;
  *(undefined1 *)((int)local_20 + 0x18) = uVar1;
  uVar3 = *(ushort *)(param_1 + 0x10);
  do {
    if ((uVar3 & uVar7) != 0) {
      iVar5 = uVar4 + 1;
      *(undefined1 *)((int)local_20 + uVar4) = 8;
      uVar4 = uVar4 + 2 & 0xffff;
      *(char *)((int)local_20 + iVar5) = (char)sVar8;
      uVar3 = *(ushort *)(param_1 + 0x10);
    }
    sVar8 = sVar8 + 1;
    uVar7 = uVar7 << 1;
  } while (sVar8 != 7);
  uVar6 = uVar4;
  if ((int)((uint)uVar3 << 0x10) < 0) {
    uVar6 = uVar4 + 2 & 0xffff;
    *(undefined1 *)((int)local_20 + uVar4) = 8;
    *(undefined1 *)((int)local_20 + uVar4 + 1) = 0xff;
  }
  ObexUtilServActivateStartEx
            (*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),0x1105,&DAT_003d0900,*param_1
             ,0,uVar6,0x18,0x3f,0xffff,&local_20,0x100000,0x157cb1,&DAT_00157af1,&DAT_00157fad,0,
             0x157971,0x1578e9,0,0x157bd5,0,*(undefined2 *)(param_1 + 0x14),
             *(undefined2 *)(param_1 + 0x16),param_1[0x12]);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
