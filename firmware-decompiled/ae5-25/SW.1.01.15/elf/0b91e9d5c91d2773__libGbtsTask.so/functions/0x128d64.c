// 功能：实现 hfp_disconnect_sco：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_disconnect_sco
// 地址：0x128d64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_disconnect_sco(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  iVar8 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_00128dec;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_00128d98;
LAB_00128e74:
      uVar4 = (uint)*(byte *)(iVar8 + 0xb16);
      iVar9 = uVar4 * 4;
      iVar3 = uVar4 * 0x40;
      if (*(char *)(iVar8 + uVar4 * 0x3b0 + 0x24) == '\0') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_disconnect_sco");
          goto LAB_00128dec;
        }
        goto LAB_00128e08;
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
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_disconnect_sco",iVar3 + 0xa0);
      if (param_1 == (uint *)0x0) goto LAB_00128e74;
LAB_00128d98:
      uVar4 = hfp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_disconnect_sco");
        }
        goto LAB_00128e08;
      }
      iVar9 = uVar4 << 2;
      iVar3 = uVar4 << 6;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s audio mode:%d","hfp_disconnect_sco",
                          *(undefined1 *)(iVar8 + ((iVar3 - iVar9) - uVar4) * 0x10 + 0x10));
    }
    iVar8 = iVar8 + ((iVar3 - iVar9) - uVar4) * 0x10;
    if (*(char *)(iVar8 + 0x10) != '\0') {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar7 = *(undefined4 *)(iVar8 + 0x2c);
      *puVar6 = 9;
      *(undefined4 *)(puVar6 + 2) = uVar7;
      puVar6[4] = 0xffff;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar6);
      param_1 = (uint *)0x1;
      goto LAB_00128dec;
    }
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s sco not connected","hfp_disconnect_sco");
      param_1 = (uint *)0x0;
      goto LAB_00128dec;
    }
  }
LAB_00128e08:
  param_1 = (uint *)0x0;
LAB_00128dec:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
