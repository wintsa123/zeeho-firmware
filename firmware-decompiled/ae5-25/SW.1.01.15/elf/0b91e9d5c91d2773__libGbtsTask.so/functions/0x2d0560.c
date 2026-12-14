// 功能：实现 ap_send_le_charac_db：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "send_le_charac_db is NULL,maybe crash"，并访问全局量 DAT_0048925c，根据条件分支处理。
// 名称：ap_send_le_charac_db
// 地址：0x2d0560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_le_charac_db
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (0 < DAT_0048925c) {
    iVar4 = 0;
    puVar3 = arry_ind_le_callback;
LAB_002d05d6:
    do {
      if (*(code **)(puVar3 + 0x18) == (code *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          iVar4 = iVar4 + 1;
          __android_log_print(6,&DAT_002fd634,"send_le_charac_db is NULL,maybe crash");
          puVar3 = puVar3 + 0x44;
          if (DAT_0048925c <= iVar4) break;
          goto LAB_002d05d6;
        }
      }
      else {
        (**(code **)(puVar3 + 0x18))
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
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
