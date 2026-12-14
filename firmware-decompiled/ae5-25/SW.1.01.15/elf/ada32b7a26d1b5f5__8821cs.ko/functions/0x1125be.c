// 功能：实现 ex_halbtc8821c2ant_connect_notify：初始化、分配或创建对象并建立所需关联；调用 FUN_0010b7aa、FUN_0010ca70、notify、printk、FUN_0010dd3c，使用字符串 "[BTCoex], CONNECT START notify (5G) "，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c2ant_connect_notify
// 地址：0x1125be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_connect_notify
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;

  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    FUN_0010b7aa(param_1,7,1,0,param_4);
    if ((param_2 - 2U & 0xff) < 2) {
      FUN_0010ca70(param_1,4,1);
      if (param_2 == 3) {
        pcVar6 = gl_btc_trace_buf;
        pcVar1 = "[BTCoex], CONNECT START notify (5G)\n";
        do {
          pcVar7 = pcVar1;
          pcVar5 = pcVar6;
          uVar2 = *(undefined4 *)(pcVar7 + 4);
          uVar3 = *(undefined4 *)(pcVar7 + 8);
          uVar4 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar5 + 4) = uVar2;
          *(undefined4 *)(pcVar5 + 8) = uVar3;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          pcVar6 = pcVar5 + 0x10;
          pcVar1 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "5G)\n");
        pcVar6[0] = '5';
        pcVar6[1] = 'G';
        pcVar6[2] = ')';
        pcVar6[3] = '\n';
        pcVar5[0x14] = pcVar7[0x14];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010dd3c(param_1,6);
      }
      else {
        pcVar6 = gl_btc_trace_buf;
        pcVar1 = "[BTCoex], CONNECT FINISH notify (5G)\n";
        do {
          pcVar7 = pcVar1;
          pcVar5 = pcVar6;
          uVar2 = *(undefined4 *)(pcVar7 + 4);
          uVar3 = *(undefined4 *)(pcVar7 + 8);
          uVar4 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar5 + 4) = uVar2;
          *(undefined4 *)(pcVar5 + 8) = uVar3;
          *(undefined4 *)(pcVar5 + 0xc) = uVar4;
          pcVar6 = pcVar5 + 0x10;
          pcVar1 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "(5G)\n");
        pcVar6[0] = '(';
        pcVar6[1] = '5';
        pcVar6[2] = 'G';
        pcVar6[3] = ')';
        *(undefined2 *)(pcVar5 + 0x14) = *(undefined2 *)(pcVar7 + 0x14);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010dd3c(param_1,8);
      }
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x4e4) = 1;
      pcVar6 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], CONNECT START notify (2G)\n";
      do {
        pcVar7 = pcVar1;
        pcVar5 = pcVar6;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar5 + 4) = uVar2;
        *(undefined4 *)(pcVar5 + 8) = uVar3;
        *(undefined4 *)(pcVar5 + 0xc) = uVar4;
        pcVar6 = pcVar5 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "2G)\n");
      pcVar6[0] = '2';
      pcVar6[1] = 'G';
      pcVar6[2] = ')';
      pcVar6[3] = '\n';
      pcVar5[0x14] = pcVar7[0x14];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_0010ca70(param_1,4,1,3);
      FUN_0010dd3c(param_1,5);
      *(undefined1 *)(param_1 + 0x505) = 1;
      *(undefined4 *)(param_1 + 0x438) = 0;
    }
    else if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x4e4) = 0;
      *(undefined1 *)(param_1 + 0x505) = 0;
      pcVar6 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], CONNECT FINISH notify (2G)\n";
      do {
        pcVar7 = pcVar1;
        pcVar5 = pcVar6;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar5 + 4) = uVar2;
        *(undefined4 *)(pcVar5 + 8) = uVar3;
        *(undefined4 *)(pcVar5 + 0xc) = uVar4;
        pcVar6 = pcVar5 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "(2G)\n");
      pcVar6[0] = '(';
      pcVar6[1] = '2';
      pcVar6[2] = 'G';
      pcVar6[3] = ')';
      *(undefined2 *)(pcVar5 + 0x14) = *(undefined2 *)(pcVar7 + 0x14);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_0010dd3c(param_1,7);
    }
  }
  return;
}
