// 功能：实现 CsrBtSppSecurityOutReqHandler：处理相关业务逻辑；调用 CsrBtScSetSecOutLevel、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "BtSppSecurityOutReqHandler secLevel:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppSecurityOutReqHandler
// 地址：0x183118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x4c);
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0xa2,*(undefined2 *)(iVar6 + 4),0,0,0,1);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"BtSppSecurityOutReqHandler secLevel:0x%x",
                        *(undefined2 *)(param_1 + 0xa2));
  }
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar6 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar4[2] = 0xe;
  puVar4[1] = uVar3;
  *puVar4 = 0x8017;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(uVar1,puVar4);
  return;
}
