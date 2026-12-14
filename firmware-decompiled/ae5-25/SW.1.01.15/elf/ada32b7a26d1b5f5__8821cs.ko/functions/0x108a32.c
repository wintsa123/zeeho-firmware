// 功能：实现 ex_halbtc8821c1ant_connect_notify：初始化、分配或创建对象并建立所需关联；调用 FUN_00102868、FUN_00103a12、notify、printk、FUN_0010493e，使用字符串 "[BTCoex], CONNECT START notify (5G) "，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c1ant_connect_notify
// 地址：0x108a32
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_connect_notify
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
    FUN_00102868(param_1,7,1,0,param_4);
    if ((param_2 - 2U & 0xff) < 2) {
      FUN_00103a12(param_1,4,1);
      if (param_2 == 3) {
        pcVar5 = gl_btc_trace_buf;
        pcVar1 = "[BTCoex], CONNECT START notify (5G)\n";
        do {
          pcVar7 = pcVar1;
          pcVar6 = pcVar5;
          uVar2 = *(undefined4 *)(pcVar7 + 4);
          uVar3 = *(undefined4 *)(pcVar7 + 8);
          uVar4 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar6 + 4) = uVar2;
          *(undefined4 *)(pcVar6 + 8) = uVar3;
          *(undefined4 *)(pcVar6 + 0xc) = uVar4;
          pcVar5 = pcVar6 + 0x10;
          pcVar1 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "5G)\n");
        pcVar5[0] = '5';
        pcVar5[1] = 'G';
        pcVar5[2] = ')';
        pcVar5[3] = '\n';
        pcVar6[0x14] = pcVar7[0x14];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010493e(param_1,6);
      }
      else {
        pcVar5 = gl_btc_trace_buf;
        pcVar1 = "[BTCoex], CONNECT FINISH notify (5G)\n";
        do {
          pcVar7 = pcVar1;
          pcVar6 = pcVar5;
          uVar2 = *(undefined4 *)(pcVar7 + 4);
          uVar3 = *(undefined4 *)(pcVar7 + 8);
          uVar4 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar6 + 4) = uVar2;
          *(undefined4 *)(pcVar6 + 8) = uVar3;
          *(undefined4 *)(pcVar6 + 0xc) = uVar4;
          pcVar5 = pcVar6 + 0x10;
          pcVar1 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "(5G)\n");
        pcVar5[0] = '(';
        pcVar5[1] = '5';
        pcVar5[2] = 'G';
        pcVar5[3] = ')';
        *(undefined2 *)(pcVar6 + 0x14) = *(undefined2 *)(pcVar7 + 0x14);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010493e(param_1,8);
      }
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x4a4) = 1;
      *(undefined4 *)(param_1 + 0x434) = 0;
      *(undefined1 *)(param_1 + 0x563) = 2;
      pcVar5 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], CONNECT START notify (2G)\n";
      do {
        pcVar7 = pcVar1;
        pcVar6 = pcVar5;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar6 + 4) = uVar2;
        *(undefined4 *)(pcVar6 + 8) = uVar3;
        *(undefined4 *)(pcVar6 + 0xc) = uVar4;
        pcVar5 = pcVar6 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "2G)\n");
      pcVar5[0] = '2';
      pcVar5[1] = 'G';
      pcVar5[2] = ')';
      pcVar5[3] = '\n';
      pcVar6[0x14] = pcVar7[0x14];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_00103a12(param_1,4,1,3);
      FUN_0010493e(param_1,5);
      *(undefined1 *)(param_1 + 0x4fd) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x4a4) = 0;
      *(undefined1 *)(param_1 + 0x4fd) = 0;
      pcVar5 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], CONNECT FINISH notify (2G)\n";
      do {
        pcVar7 = pcVar1;
        pcVar6 = pcVar5;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar6 + 4) = uVar2;
        *(undefined4 *)(pcVar6 + 8) = uVar3;
        *(undefined4 *)(pcVar6 + 0xc) = uVar4;
        pcVar5 = pcVar6 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "(2G)\n");
      pcVar5[0] = '(';
      pcVar5[1] = '2';
      pcVar5[2] = 'G';
      pcVar5[3] = ')';
      *(undefined2 *)(pcVar6 + 0x14) = *(undefined2 *)(pcVar7 + 0x14);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_0010493e(param_1,7);
    }
  }
  return;
}
