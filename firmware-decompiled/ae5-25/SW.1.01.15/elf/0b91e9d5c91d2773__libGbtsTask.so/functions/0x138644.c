// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrUtf82Ucs2ByteString、ap_get_max_phonebook，使用字符串 "%s type:%d,index:%d"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：FUN_00138644
// 地址：0x138644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00138644(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *__s;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;

  iVar3 = __stack_chk_guard;
  iVar8 = pbapAppInstData;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s type:%d,index:%d","pbap_do_download_by_index",param_1,
                        param_2);
  }
  switch(param_1) {
  case 1:
    uVar4 = 1;
    goto LAB_00138732;
  case 2:
    uVar4 = 2;
LAB_00138732:
    *(undefined2 *)(iVar8 + 0x1a) = uVar4;
    uVar9 = CsrUtf82Ucs2ByteString(&DAT_0030d6c4);
    uVar4 = ap_get_max_phonebook();
    *(undefined2 *)(iVar8 + 0x20) = 0x6663;
    *(undefined1 *)(iVar8 + 0x22) = 0;
    *(undefined4 *)(iVar8 + 0x1c) = 0x762e6270;
    *(undefined1 *)(iVar8 + 0x18) = 3;
    iVar5 = pbap_get_vcard_decode_type();
    goto joined_r0x001386ca;
  case 3:
    pcVar11 = "och.vcf";
    break;
  case 4:
    pcVar11 = "mch.vcf";
    break;
  case 5:
    pcVar11 = "ich.vcf";
    break;
  case 6:
    pcVar11 = "cch.vcf";
    break;
  default:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","pbap_do_download_by_index",param_1);
    }
    uVar9 = 0;
    goto LAB_0013871a;
  }
  *(undefined2 *)(iVar8 + 0x1a) = 1;
  uVar9 = CsrUtf82Ucs2ByteString(pcVar11);
  uVar4 = ap_get_max_calllog();
  uVar6 = *(undefined4 *)pcVar11;
  uVar10 = *(undefined4 *)(pcVar11 + 4);
  *(undefined1 *)(iVar8 + 0x18) = 3;
  *(undefined4 *)(iVar8 + 0x1c) = uVar6;
  *(undefined4 *)(iVar8 + 0x20) = uVar10;
  iVar5 = pbap_get_vcard_decode_type();
joined_r0x001386ca:
  if (iVar5 != 0) {
    pbapQuenenDownStart();
  }
  __s = (void *)CsrPmemAlloc(0x24);
  puVar7 = memset(__s,0,0x24);
  uVar2 = *(undefined2 *)(iVar8 + 0x1a);
  *(undefined4 *)(puVar7 + 2) = uVar9;
  *puVar7 = 2;
  puVar7[4] = uVar2;
  uVar9 = *(undefined4 *)(iVar8 + 0x34);
  *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(iVar8 + 0x30);
  *(undefined4 *)(puVar7 + 7) = uVar9;
  uVar1 = *(undefined1 *)(iVar8 + 0x19);
  puVar7[10] = uVar4;
  puVar7[0xb] = (short)param_2;
  *(undefined1 *)(puVar7 + 9) = uVar1;
  uVar1 = *(undefined1 *)(iVar8 + 0x38);
  *(undefined1 *)((int)puVar7 + 0x19) = 0;
  *(undefined1 *)(puVar7 + 0xc) = uVar1;
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar7);
  uVar9 = 1;
LAB_0013871a:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
