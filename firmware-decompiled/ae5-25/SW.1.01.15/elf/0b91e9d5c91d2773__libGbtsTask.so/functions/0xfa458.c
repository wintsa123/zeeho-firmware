// 功能：处理 MapcGetMasInstanceInformationCfm。
// 名称：handleMapcGetMasInstanceInformationCfm
// 地址：0xfa458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcGetMasInstanceInformationCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff854,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar6 = *(int *)(mapcAppInstData + 0xc);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      iVar6 = iVar3 * 0x1484 + iVar6;
      if (iVar6 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar6 + 0x12);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar6 + 0x10),*(uint *)(iVar6 + 0xc));
      }
      uVar5 = (uint)*(byte *)(param_1 + 4);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ff854,iVar3 + 0x14,uVar5);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
