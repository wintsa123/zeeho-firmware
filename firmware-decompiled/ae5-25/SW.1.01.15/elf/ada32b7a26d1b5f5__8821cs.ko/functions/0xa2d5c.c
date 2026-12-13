// 功能：初始化 DeltaSwingIndexTables。
// 名称：initDeltaSwingIndexTables
// 地址：0xa2d5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void initDeltaSwingIndexTables
               (int param_1,char *param_2,char *param_3,char *param_4,char *param_5,char *param_6,
               char *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_28;
  char local_22 [2];

  iVar5 = *(int *)(param_1 + 0x4558);
  local_22[0] = ',';
  local_22[1] = '\0';
  local_28 = 0;
  iVar1 = strcmp(param_2,"2G");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"A");
    if (iVar1 == 0) {
      iVar2 = strcmp(param_4,"+");
      if ((iVar2 == 0) && (iVar2 = strcmp(param_6,"CCK"), iVar2 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6c52);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar2 = strcmp(param_4,"-");
      if ((iVar2 == 0) && (iVar2 = strcmp(param_6,"CCK"), iVar2 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6c70);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    iVar2 = strcmp(param_3,"B");
    if (iVar2 == 0) {
      iVar3 = strcmp(param_4,"+");
      if ((iVar3 == 0) && (iVar3 = strcmp(param_6,"CCK"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6c8e);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if ((iVar3 == 0) && (iVar3 = strcmp(param_6,"CCK"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6cac);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar1 == 0) {
      iVar1 = strcmp(param_4,"+");
      if ((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6d42);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar1 = strcmp(param_4,"-");
      if ((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 28000);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar2 == 0) {
      iVar1 = strcmp(param_4,"+");
      if ((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6d7e);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar1 = strcmp(param_4,"-");
      if ((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6d9c);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
  }
  iVar1 = strcmp(param_2,"5G");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"A");
    if (iVar1 == 0) {
      iVar2 = strcmp(param_4,"+");
      if (((iVar2 == 0) && (iVar2 = strcmp(param_6,"ALL"), iVar2 == 0)) &&
         (iVar2 = strcmp(param_5,"0"), iVar2 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6e32);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar2 = strcmp(param_4,"-");
      if (((iVar2 == 0) && (iVar2 = strcmp(param_6,"ALL"), iVar2 == 0)) &&
         (iVar2 = strcmp(param_5,"0"), iVar2 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6eaa);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    iVar2 = strcmp(param_3,"B");
    if (iVar2 == 0) {
      iVar3 = strcmp(param_4,"+");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"0"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f22);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"0"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f9a);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar1 == 0) {
      iVar3 = strcmp(param_4,"+");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"1"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6e50);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"1"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6ec8);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar2 == 0) {
      iVar3 = strcmp(param_4,"+");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"1"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f40);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"1"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6fb8);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar1 == 0) {
      iVar3 = strcmp(param_4,"+");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"2"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6e6e);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"2"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6ee6);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar2 == 0) {
      iVar3 = strcmp(param_4,"+");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"2"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f5e);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar3 = strcmp(param_4,"-");
      if (((iVar3 == 0) && (iVar3 = strcmp(param_6,"ALL"), iVar3 == 0)) &&
         (iVar3 = strcmp(param_5,"2"), iVar3 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6fd6);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar1 == 0) {
      iVar1 = strcmp(param_4,"+");
      if (((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) &&
         (iVar1 = strcmp(param_5,"3"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6e8c);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar1 = strcmp(param_4,"-");
      if (((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) &&
         (iVar1 = strcmp(param_5,"3"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f04);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
    if (iVar2 == 0) {
      iVar1 = strcmp(param_4,"+");
      if (((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) &&
         (iVar1 = strcmp(param_5,"3"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6f7c);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
      iVar1 = strcmp(param_4,"-");
      if (((iVar1 == 0) && (iVar1 = strcmp(param_6,"ALL"), iVar1 == 0)) &&
         (iVar1 = strcmp(param_5,"3"), iVar1 == 0)) {
        pcVar4 = strsep(&param_7,local_22);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        puVar6 = (undefined1 *)(iVar5 + 0x6ff4);
        do {
          sscanf(pcVar4,"%d",&local_28);
          puVar6 = puVar6 + 1;
          *puVar6 = (char)local_28;
          pcVar4 = strsep(&param_7,local_22);
        } while (pcVar4 != (char *)0x0);
        return;
      }
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ===>initDeltaSwingIndexTables(): The input is invalid!!\n",&_LC0,&_LC0);
  }
  return;
}
