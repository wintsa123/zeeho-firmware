// 功能：实现 ap_send_remote_media_info：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、software_udf、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a7a4、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：ap_send_remote_media_info
// 地址：0xf2938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_remote_media_info
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined2 param_8,
               undefined2 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  if (0 < DAT_0047a7a4) {
    iVar5 = 0;
    puVar4 = arry_app_callback;
    do {
      puVar1 = (undefined4 *)(puVar4 + 0xf0);
      if ((code *)*puVar1 == (code *)0x0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xff,0xf29da);
          (*pcVar2)();
        }
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe92c);
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xf29fe);
        (*pcVar2)();
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x1d4;
      (*(code *)*puVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10);
    } while (iVar5 < DAT_0047a7a4);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
