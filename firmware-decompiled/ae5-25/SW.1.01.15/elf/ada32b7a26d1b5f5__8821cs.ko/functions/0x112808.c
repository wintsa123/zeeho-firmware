// 功能：实现 ex_halbtc8821c2ant_media_status_notify：处理相关业务逻辑；调用 printk、FUN_0010b7aa、FUN_0010ca70、FUN_0010dd3c、FUN_0010bbb8，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c2ant_media_status_notify
// 地址：0x112808
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_media_status_notify(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 local_1b;
  char local_19;

  local_19 = '\0';
  local_1b = 0;
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    if ((param_2 - 1U & 0xff) < 2) {
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'M';
      gl_btc_trace_buf[0xb] = 'E';
      gl_btc_trace_buf[0xc] = 'D';
      gl_btc_trace_buf[0xd] = 'I';
      gl_btc_trace_buf[0xe] = 'A';
      gl_btc_trace_buf[0xf] = ' ';
      gl_btc_trace_buf[0x10] = 'c';
      gl_btc_trace_buf[0x11] = 'o';
      gl_btc_trace_buf[0x12] = 'n';
      gl_btc_trace_buf[0x13] = 'n';
      gl_btc_trace_buf[0x14] = 'e';
      gl_btc_trace_buf[0x15] = 'c';
      gl_btc_trace_buf[0x16] = 't';
      gl_btc_trace_buf[0x17] = ' ';
      gl_btc_trace_buf[0x18] = 'n';
      gl_btc_trace_buf[0x19] = 'o';
      gl_btc_trace_buf[0x1a] = 't';
      gl_btc_trace_buf[0x1b] = 'i';
      gl_btc_trace_buf[0x1c] = 'f';
      gl_btc_trace_buf[0x1d] = 'y';
      gl_btc_trace_buf[0x1e] = '\n';
      gl_btc_trace_buf[0x1f] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_0010b7aa(param_1,3,1);
      if (param_2 == 2) {
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'W';
        gl_btc_trace_buf[0xb] = 'i';
        gl_btc_trace_buf[0xc] = 'F';
        gl_btc_trace_buf[0xd] = 'i';
        gl_btc_trace_buf[0xe] = ' ';
        gl_btc_trace_buf[0xf] = 'i';
        gl_btc_trace_buf[0x10] = 's';
        gl_btc_trace_buf[0x11] = ' ';
        gl_btc_trace_buf[0x12] = 'u';
        gl_btc_trace_buf[0x13] = 'n';
        gl_btc_trace_buf[0x14] = 'd';
        gl_btc_trace_buf[0x15] = 'e';
        gl_btc_trace_buf[0x16] = 'r';
        gl_btc_trace_buf[0x17] = ' ';
        gl_btc_trace_buf[0x18] = '5';
        gl_btc_trace_buf[0x19] = 'G';
        gl_btc_trace_buf[0x1a] = '!';
        gl_btc_trace_buf[0x1b] = '!';
        gl_btc_trace_buf._28_3_ = 0xa21;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010ca70(param_1,4,1);
        FUN_0010dd3c(param_1,10);
      }
      else {
        FUN_0010ca70(param_1,4,1,3);
        (**(code **)(param_1 + 0x3c0))(param_1,0xe,&local_19);
        if (local_19 == '\0') {
          (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,1);
        }
        else {
          (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,0);
        }
        local_1b = 0xc;
        (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,&local_1b);
        *(undefined1 *)(param_1 + 0x578) = 0;
        FUN_0010dd3c(param_1,9);
      }
    }
    else {
      pcVar7 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], MEDIA disconnect notify\n";
      do {
        pcVar8 = pcVar2;
        pcVar6 = pcVar7;
        uVar3 = *(undefined4 *)(pcVar8 + 4);
        uVar4 = *(undefined4 *)(pcVar8 + 8);
        uVar5 = *(undefined4 *)(pcVar8 + 0xc);
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar6 + 4) = uVar3;
        *(undefined4 *)(pcVar6 + 8) = uVar4;
        *(undefined4 *)(pcVar6 + 0xc) = uVar5;
        pcVar7 = pcVar6 + 0x10;
        pcVar2 = pcVar8 + 0x10;
      } while (pcVar8 + 0x10 != "y\n");
      cVar1 = pcVar8[0x12];
      pcVar7[0] = 'y';
      pcVar7[1] = '\n';
      pcVar6[0x12] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,0);
      *(undefined1 *)(param_1 + 0x4d1) = 0;
      *(undefined1 *)(param_1 + 0x4d2) = 0;
      *(undefined1 *)(param_1 + 0x4d0) = 0;
      FUN_0010dd3c(param_1,0xb);
    }
    (**(code **)(param_1 + 0x3c0))(param_1,0x2d,param_1 + 0x58d);
    FUN_0010bbb8(param_1,param_2);
  }
  return;
}
