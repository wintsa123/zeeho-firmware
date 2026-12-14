// 功能：实现 scAppInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 memset、ap_get_ioCapability、ap_is_ssp_enable、ap_get_module、ap_is_log_enable，使用字符串 "SEC_MODE2_SERVICE"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：scAppInitInstanceData
// 地址：0x13f33c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppInitInstanceData(undefined1 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  bool bVar9;

  iVar2 = __stack_chk_guard;
  memset(param_1,0,800);
  *(undefined2 *)(param_1 + 200) = SC_APP_QUEUE;
  uVar3 = ap_get_ioCapability();
  param_1[2] = uVar3;
  iVar4 = ap_is_ssp_enable();
  if (iVar4 == 0) {
    uVar8 = ap_get_module();
    switch(uVar8) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      *param_1 = 3;
      break;
    default:
      *param_1 = 2;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"SEC_MODE2_SERVICE");
    }
  }
  else {
    *param_1 = 4;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"SEC_MODE4_SSP");
    }
  }
  param_1[3] = 0;
  param_1[1] = *param_1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  param_1[0x72] = 0;
  param_1[0x29] = 4;
  param_1[7] = 1;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  uVar8 = defGlobalBdAddr._4_4_;
  *(undefined4 *)(param_1 + 0x78) = (undefined4)defGlobalBdAddr;
  *(undefined4 *)(param_1 + 0x7c) = uVar8;
  puVar6 = param_1;
  do {
    *(undefined **)(puVar6 + 0xf0) = &DAT_0030f5e0;
    puVar7 = puVar6 + 0x1c;
    puVar6[0xfc] = 1;
    puVar6 = puVar7;
  } while (puVar7 != param_1 + 0x230);
  puVar5 = (undefined2 *)CsrPmemAlloc(8);
  uVar8 = *(undefined4 *)(param_1 + 0x5c);
  *puVar5 = 0x19;
  *(undefined4 *)(puVar5 + 2) = uVar8;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *(undefined2 *)(param_1 + 200);
  *puVar5 = 4;
  puVar5[1] = uVar1;
  bVar9 = iVar2 != __stack_chk_guard;
  *(undefined1 *)(puVar5 + 2) = *param_1;
  if (bVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
  return;
}
