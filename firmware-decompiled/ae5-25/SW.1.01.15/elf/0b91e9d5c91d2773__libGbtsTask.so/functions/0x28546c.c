// 功能：实现 L2CA_ConfigRspCs：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_ConfigRspCs
// 地址：0x28546c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConfigRspCs(undefined2 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x30);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_ConfigRspCs");
  }
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *puVar2 = 0x5f6;
  puVar5 = (undefined4 *)(puVar2 + 6);
  puVar7 = param_4;
  do {
    puVar8 = puVar7 + 4;
    uVar9 = puVar7[1];
    puVar6 = puVar5 + 4;
    uVar10 = puVar7[2];
    uVar4 = puVar7[3];
    *puVar5 = *puVar7;
    puVar5[1] = uVar9;
    puVar5[2] = uVar10;
    puVar5[3] = uVar4;
    puVar5 = puVar6;
    puVar7 = puVar8;
  } while (puVar8 != param_4 + 8);
  *puVar6 = *puVar8;
  iVar3 = __stack_chk_guard;
  param_4[2] = 0;
  *(undefined1 *)(param_4 + 1) = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[7] = 0;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
