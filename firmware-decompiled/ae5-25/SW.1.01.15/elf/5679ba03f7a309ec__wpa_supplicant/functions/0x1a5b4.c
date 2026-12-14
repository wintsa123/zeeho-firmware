// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252ba、snprintf、free，使用字符串 "%sWPA-PSK"，并访问全局量 LAB_0001a610，根据条件分支处理。
// 名称：FUN_0001a5b4
// 地址：0x1a5b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a5b4(undefined4 param_1,int param_2)

{
  char *param0;
  char *pcVar1;
  char *param0_00;

  param0 = (char *)FUN_000252ba(100);
  if (param0 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*(int *)(param_2 + 0x90) << 0x1e < 0) {
    snprintf(param0,100,"%sWPA-PSK","");
    param0_00 = param0 + 7;
  }
  else {
    param0_00 = param0;
  }
  if (*(int *)(param_2 + 0x90) << 0x1f < 0) {
    pcVar1 = " ";
    if (param0_00 == param0) {
      pcVar1 = "";
    }
    pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sWPA-EAP",pcVar1
                             );
    if ((-1 < (int)pcVar1) && (pcVar1 < param0 + (100 - (int)param0_00))) {
      param0_00 = param0_00 + (int)pcVar1;
      goto LAB_0001a610;
    }
LAB_0001a85e:
    param0[99] = '\0';
  }
  else {
LAB_0001a610:
    if (*(int *)(param_2 + 0x90) << 0x1c < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sIEEE8021X",
                                pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x1d < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sNONE",pcVar1)
      ;
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x1b < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sWPA-NONE",
                                pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x19 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sFT-PSK",
                                pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x1a < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sFT-EAP",
                                pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 7 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),
                                "%sFT-EAP-SHA384",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x17 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),
                                "%sWPA-PSK-SHA256",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x18 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),
                                "%sWPA-EAP-SHA256",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x16 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sWPS",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x15 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sSAE",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x14 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sFT-SAE",
                                pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 0x10 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sOSEN",pcVar1)
      ;
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x90) << 8 < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (100 - (int)param0_00)),"%sDPP",pcVar1);
      if (((int)pcVar1 < 0) || (param0 + (100 - (int)param0_00) <= pcVar1)) goto LAB_0001a85e;
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (param0_00 == param0) {
      free(param0);
      param0 = (char *)0x0;
    }
  }
  return param0;
}
