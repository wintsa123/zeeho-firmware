// 功能：实现 hfp_answer：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_answer
// 地址：0x12756c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_answer(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  iVar2 = __stack_chk_guard;
  iVar7 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_001275c0;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_00127596;
LAB_0012763e:
      uVar4 = (uint)*(byte *)(iVar7 + 0xb16);
      iVar3 = uVar4 * 4;
      iVar6 = uVar4 * 0x40;
      if (*(char *)(iVar7 + uVar4 * 0x3b0 + 0x24) == '\0') {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_answer");
          goto LAB_001275c0;
        }
        goto LAB_001275be;
      }
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
        *(undefined1 *)(iVar3 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_answer",iVar3 + 0xa0);
      if (param_1 == (uint *)0x0) goto LAB_0012763e;
LAB_00127596:
      uVar4 = hfp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_answer");
        }
        goto LAB_001275be;
      }
      iVar3 = uVar4 << 2;
      iVar6 = uVar4 << 6;
    }
    iVar7 = iVar7 + ((iVar6 - iVar3) - uVar4) * 0x10;
    if (*(int *)(iVar7 + 0x114) == 1) {
      *(undefined1 *)(iVar7 + 0x25c) = 1;
      puVar5 = (undefined2 *)CsrPmemAlloc(8);
      uVar8 = *(undefined4 *)(iVar7 + 0x2c);
      *puVar5 = 0x19;
      *(undefined4 *)(puVar5 + 2) = uVar8;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
      param_1 = (uint *)0x1;
      goto LAB_001275c0;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"not incoming active,cancel answer");
      param_1 = (uint *)0x0;
      goto LAB_001275c0;
    }
  }
LAB_001275be:
  param_1 = (uint *)0x0;
LAB_001275c0:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
