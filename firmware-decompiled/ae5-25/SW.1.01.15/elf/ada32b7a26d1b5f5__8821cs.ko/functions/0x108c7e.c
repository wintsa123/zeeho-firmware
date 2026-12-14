// 功能：实现 ex_halbtc8821c1ant_media_status_notify：处理相关业务逻辑；调用 FUN_00102868、printk、FUN_00103a12、FUN_0010493e、FUN_00102bca，使用字符串 "[BTCoex], media_status_notify --- 5G "，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c1ant_media_status_notify
// 地址：0x108c7e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_media_status_notify(int param_1,int param_2)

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
      FUN_00102868(param_1,3,1);
      if (param_2 == 2) {
        pcVar6 = gl_btc_trace_buf;
        pcVar2 = "[BTCoex], media_status_notify --- 5G\n";
        do {
          pcVar8 = pcVar2;
          pcVar7 = pcVar6;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar5 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar7 + 4) = uVar3;
          *(undefined4 *)(pcVar7 + 8) = uVar4;
          *(undefined4 *)(pcVar7 + 0xc) = uVar5;
          pcVar6 = pcVar7 + 0x10;
          pcVar2 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "- 5G\n");
        pcVar6[0] = '-';
        pcVar6[1] = ' ';
        pcVar6[2] = '5';
        pcVar6[3] = 'G';
        *(undefined2 *)(pcVar7 + 0x14) = *(undefined2 *)(pcVar8 + 0x14);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_00103a12(param_1,4,1);
        FUN_0010493e(param_1,10);
      }
      else {
        pcVar6 = gl_btc_trace_buf;
        pcVar2 = "[BTCoex], media_status_notify --- 2G\n";
        do {
          pcVar8 = pcVar2;
          pcVar7 = pcVar6;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar5 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar7 + 4) = uVar3;
          *(undefined4 *)(pcVar7 + 8) = uVar4;
          *(undefined4 *)(pcVar7 + 0xc) = uVar5;
          pcVar6 = pcVar7 + 0x10;
          pcVar2 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "- 2G\n");
        pcVar6[0] = '-';
        pcVar6[1] = ' ';
        pcVar6[2] = '2';
        pcVar6[3] = 'G';
        *(undefined2 *)(pcVar7 + 0x14) = *(undefined2 *)(pcVar8 + 0x14);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_00103a12(param_1,4,1,3);
        (**(code **)(param_1 + 0x3c0))(param_1,0xe,&local_19);
        if (local_19 == '\0') {
          (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,1);
        }
        else {
          (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,0);
        }
        local_1b = 0xc;
        (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,&local_1b);
        *(undefined1 *)(param_1 + 0x570) = 0;
        FUN_0010493e(param_1,9);
      }
    }
    else {
      pcVar6 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], media disconnect notify\n";
      do {
        pcVar8 = pcVar2;
        pcVar7 = pcVar6;
        uVar3 = *(undefined4 *)(pcVar8 + 4);
        uVar4 = *(undefined4 *)(pcVar8 + 8);
        uVar5 = *(undefined4 *)(pcVar8 + 0xc);
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar7 + 4) = uVar3;
        *(undefined4 *)(pcVar7 + 8) = uVar4;
        *(undefined4 *)(pcVar7 + 0xc) = uVar5;
        pcVar6 = pcVar7 + 0x10;
        pcVar2 = pcVar8 + 0x10;
      } while (pcVar8 + 0x10 != "y\n");
      cVar1 = pcVar8[0x12];
      pcVar6[0] = 'y';
      pcVar6[1] = '\n';
      pcVar7[0x12] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      (**(code **)(param_1 + 0x378))(param_1,0x6cf,0x10,0);
      *(undefined1 *)(param_1 + 0x4d5) = 0;
      *(undefined1 *)(param_1 + 0x4d6) = 0;
      *(undefined1 *)(param_1 + 0x4d4) = 0;
      FUN_0010493e(param_1,0xb);
    }
    (**(code **)(param_1 + 0x3c0))(param_1,0x2d,param_1 + 0x585);
    FUN_00102bca(param_1,param_2);
  }
  return;
}
