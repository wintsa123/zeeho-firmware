// 功能：功能未能确认；可见对 software_udf、__android_log_print 的调用。
// 名称：ap_send_map_message_list
// 地址：0xf4d18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f4d84) */

void ap_send_map_message_list(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;

  if (0 < DAT_0047a7a4) {
    iVar2 = 0;
    puVar3 = arry_app_callback;
    do {
      if (*(int *)(puVar3 + 0x1c0) == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xf4d5e);
          (*pcVar1)();
        }
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fee4c);
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xf4d82);
        (*pcVar1)();
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x1d4;
    } while (iVar2 != DAT_0047a7a4);
  }
  return;
}
