// 功能：实现 CsrBtSppConnectedStateCmPortnegIndHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateCmPortnegIndHandler
// 地址：0x182768
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmPortnegIndHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppConnectedStateCmPortnegIndHandler");
  }
  iVar6 = *(int *)(param_1 + 0x4c);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x12);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *puVar4 = 0x8006;
  iVar3 = iVar3 + 1;
  bVar7 = iVar3 == 0;
  if (bVar7) {
    iVar3 = *(int *)(iVar6 + 4);
  }
  puVar4[2] = uVar1;
  if (bVar7) {
    *(int *)(param_1 + 0x28) = iVar3;
  }
  uVar5 = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(puVar4 + 5) = uVar5;
  puVar4[7] = *(undefined2 *)(iVar6 + 0x10);
  *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(iVar6 + 0x12);
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0x2e);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00180710(param_1,param_1 + 2);
  return;
}
