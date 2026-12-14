// 功能：实现 HsHfSecurityOutReqHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecOutLevel、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "@@ hf secOutgoing=0x%x,secout=0x%04x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：HsHfSecurityOutReqHandler
// 地址：0x17871c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void HsHfSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined2 *)(iVar7 + 4);
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  else {
    uVar6 = 100;
  }
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0x3a,uVar3,0,uVar6,0,1);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"@@ hf secOutgoing=0x%x,secout=0x%04x",
                        *(undefined2 *)(param_1 + 0x3a),*(undefined2 *)(iVar7 + 4));
  }
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar4[2] = 0x10;
  puVar4[1] = uVar3;
  *puVar4 = 0x802e;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x10e,puVar4);
  return;
}
