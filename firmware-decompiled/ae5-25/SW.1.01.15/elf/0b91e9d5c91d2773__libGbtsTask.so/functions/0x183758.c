// 功能：实现 CsrBtScDmSmAuthoriseIndIdleS：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtScDbRead、CsrBtScStartUi，使用字符串 "GocBtScDmSmAuthoriseIndIdleS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDmSmAuthoriseIndIdleS
// 地址：0x183758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmAuthoriseIndIdleS(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_d8 [100];
  char local_74;
  int local_1c;

  iVar5 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDmSmAuthoriseIndIdleS");
  }
  puVar6 = (undefined4 *)(iVar5 + 0xc);
  iVar3 = CsrBtScDbRead(puVar6,auStack_d8);
  if ((iVar3 == 0) || (local_74 != '\x01')) {
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(param_1 + 0x48) = *puVar6;
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(iVar5 + 8);
    uVar2 = *(undefined2 *)(iVar5 + 6);
    *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(iVar5 + 4);
    *(undefined2 *)(param_1 + 0x3c) = uVar2;
    uVar1 = *(undefined1 *)(iVar5 + 0x14);
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 4) = 4;
    *(undefined1 *)(param_1 + 0x40) = uVar1;
    *(undefined1 *)(param_1 + 0x141) = 1;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    CsrBtScStartUi(param_1);
  }
  else {
    CsrBtCmScDmAuthoriseRes
              (*puVar6,*(undefined4 *)(iVar5 + 0x10),*(undefined1 *)(iVar5 + 0x14),1,
               *(undefined2 *)(iVar5 + 6),*(undefined2 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 8));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
