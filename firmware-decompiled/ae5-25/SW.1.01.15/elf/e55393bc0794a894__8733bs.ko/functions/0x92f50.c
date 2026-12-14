// 功能：实现 dump_hw_rate_map_test：检查条件或比较数据并返回判断结果；调用 MRateToHwRate、MGN_RATE_STR、printk、s、seq_printf，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。
// 名称：dump_hw_rate_map_test
// 地址：0x92f50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_hw_rate_map_test(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  char *local_30;

  puVar6 = rates_by_sections;
  uVar7 = 1;
  local_30 = "UNKNOWN";
  do {
    iVar5 = 0;
    if (puVar6[1] != '\0') {
      do {
        uVar1 = MRateToHwRate(*(undefined1 *)(*(int *)(puVar6 + 4) + iVar5));
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            uVar2 = MGN_RATE_STR(*(undefined1 *)(*(int *)(puVar6 + 4) + iVar5));
            if (uVar1 < 0x54) {
              pcVar4 = (&_HDATA_RATE)[uVar1];
            }
            else {
              pcVar4 = local_30;
            }
            printk("%s%sRTW: m_rate:%s(%d) to hw_rate:%s(%d)\n",&_LC2,&_LC2,uVar2,
                   *(undefined1 *)(*(int *)(puVar6 + 4) + iVar5),pcVar4,uVar1);
          }
        }
        else {
          uVar2 = MGN_RATE_STR(*(undefined1 *)(*(int *)(puVar6 + 4) + iVar5));
          if (uVar1 < 0x54) {
            pcVar4 = (&_HDATA_RATE)[uVar1];
          }
          else {
            pcVar4 = local_30;
          }
          seq_printf(param_1,"m_rate:%s(%d) to hw_rate:%s(%d)\n",uVar2,
                     *(undefined1 *)(*(int *)(puVar6 + 4) + iVar5),pcVar4,uVar1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)(byte)puVar6[1]);
    }
    if (uVar7 == 6) {
      uVar1 = MRateToHwRate(0x7f);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar2 = MGN_RATE_STR(0x7f);
          if (uVar1 < 0x54) {
            pcVar4 = (&_HDATA_RATE)[uVar1];
          }
          else {
            pcVar4 = local_30;
          }
          printk("%s%sRTW: m_rate:%s(%d) to hw_rate:%s(%d)\n",&_LC2,&_LC2,uVar2,0x7f,pcVar4,uVar1);
        }
      }
      else {
        uVar2 = MGN_RATE_STR(0x7f);
        if (uVar1 < 0x54) {
          pcVar4 = (&_HDATA_RATE)[uVar1];
        }
        else {
          pcVar4 = local_30;
        }
        seq_printf(param_1,"m_rate:%s(%d) to hw_rate:%s(%d)\n",uVar2,0x7f,pcVar4,uVar1);
      }
    }
    else if (9 < uVar7) {
      uVar7 = MRateToHwRate(200);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar2 = MGN_RATE_STR(200);
          if (uVar7 < 0x54) {
            pcVar4 = (&_HDATA_RATE)[uVar7];
          }
          else {
            pcVar4 = "UNKNOWN";
          }
          printk("%s%sRTW: m_rate:%s(%d) to hw_rate:%s(%d)\n",&_LC2,&_LC2,uVar2,200,pcVar4,uVar7);
        }
      }
      else {
        uVar2 = MGN_RATE_STR(200);
        if (uVar7 < 0x54) {
          pcVar4 = (&_HDATA_RATE)[uVar7];
        }
        else {
          pcVar4 = "UNKNOWN";
        }
        seq_printf(param_1,"m_rate:%s(%d) to hw_rate:%s(%d)\n",uVar2,200,pcVar4,uVar7);
      }
      uVar7 = 0;
      do {
        uVar2 = hw_rate_to_m_rate(uVar7 & 0xff);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            if ((int)uVar7 < 0x54) {
              pcVar4 = (&_HDATA_RATE)[uVar7];
            }
            else {
              pcVar4 = "UNKNOWN";
            }
            uVar3 = MGN_RATE_STR();
            printk("%s%sRTW: hw_rate:%s(%d) to m_rate:%s(%d)\n",&_LC2,&_LC2,pcVar4,uVar7,uVar3,uVar2
                  );
          }
        }
        else {
          if ((int)uVar7 < 0x54) {
            pcVar4 = (&_HDATA_RATE)[uVar7];
          }
          else {
            pcVar4 = "UNKNOWN";
          }
          uVar3 = MGN_RATE_STR();
          seq_printf(param_1,"hw_rate:%s(%d) to m_rate:%s(%d)\n",pcVar4,uVar7,uVar3,uVar2);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x55);
      return;
    }
    puVar6 = puVar6 + 8;
    uVar7 = uVar7 + 1;
  } while( true );
}
