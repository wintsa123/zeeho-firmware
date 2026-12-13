// 功能：处理 MapcGetMessageListingCfm。
// 名称：handleMapcGetMessageListingCfm
// 地址：0xfad28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcGetMessageListingCfm(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  iVar6 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff940,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar7 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar7 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar2 = *(ushort *)(iVar7 + 0x12);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,
                 (uint)*(byte *)(iVar7 + 0x10),*(uint *)(iVar7 + 0xc));
      }
      uVar4 = (uint)*(byte *)(param_1 + 4);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ff940,iVar3 + 0x14,uVar4);
    }
    iVar3 = __stack_chk_guard;
    if (*(char *)(param_1 + 4) != ' ') {
      if (iVar6 == __stack_chk_guard) {
        if (0 < DAT_0047a7a4) {
          iVar6 = 0;
          puVar5 = arry_app_callback;
          do {
            if (*(code **)(puVar5 + 0x1bc) == (code *)0x0) {
              iVar6 = ap_is_log_enable();
              if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf4ccc);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fee2c);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf4cf0);
              (*pcVar1)();
            }
            iVar6 = iVar6 + 1;
            (**(code **)(puVar5 + 0x1bc))(iVar7 + 0xc);
            puVar5 = puVar5 + 0x1d4;
          } while (iVar6 < DAT_0047a7a4);
        }
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_000fae3c;
    }
  }
  if (iVar6 == __stack_chk_guard) {
    return;
  }
LAB_000fae3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
