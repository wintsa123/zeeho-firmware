// 功能：实现 ap_send_le_service_db：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "ap_send_le_service_db is NULL,maybe crash"，并访问全局量 DAT_0048925c，根据条件分支处理。
// 名称：ap_send_le_service_db
// 地址：0x2d049c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_le_service_db
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (0 < DAT_0048925c) {
    iVar4 = 0;
    puVar3 = arry_ind_le_callback;
LAB_002d050a:
    do {
      if (*(code **)(puVar3 + 0x14) == (code *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          iVar4 = iVar4 + 1;
          __android_log_print(6,&DAT_002fd634,"ap_send_le_service_db is NULL,maybe crash");
          puVar3 = puVar3 + 0x44;
          if (DAT_0048925c <= iVar4) break;
          goto LAB_002d050a;
        }
      }
      else {
        (**(code **)(puVar3 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x44;
    } while (iVar4 < DAT_0048925c);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
