// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 audioPrint、strtol、calloc、__isoc99_sscanf、len，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00014390，根据条件分支处理。
// 名称：FUN_00014280
// 地址：0x14280
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00014280(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined1 *__nmemb;
  void *__ptr;
  char *pcVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  undefined1 *puVar6;
  char *__s;
  undefined1 *puVar7;
  char local_2c [8];

  if (param_3 < 2) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x50e,"bad argc number\n");
  }
  else {
    __nmemb = (undefined1 *)strtol((char *)*param_2,(char **)0x0,10);
    if (__nmemb + -1 < (undefined1 *)0xa00) {
      __ptr = calloc((size_t)__nmemb,1);
      if (__ptr == (void *)0x0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x51c,
                   "malloc mem failed\n");
      }
      else {
        pcVar1 = (char *)param_2[1];
        puVar6 = (undefined1 *)((int)__ptr + -1);
        bVar5 = 0;
        local_2c[0] = '\0';
        local_2c[1] = '\0';
        __s = pcVar1;
        while( true ) {
          puVar7 = puVar6 + (1 - (int)__ptr);
          if ((bool)(pcVar1 != (char *)0x0 & (bVar5 ^ 1))) {
            __isoc99_sscanf(pcVar1,"%[^:]",local_2c);
          }
          else if ((bool)(pcVar1 != (char *)0x0 & bVar5)) {
            __isoc99_sscanf(pcVar1 + 1,"%[^:]",local_2c);
          }
          else if (pcVar1 == (char *)0x0) {
            if (__nmemb != puVar7) {
              audioPrint("<2>[%s %s %s %d] WRN: ","","AudioCommand.cpp","exec_i",0x548,
                         "send len(%d) != data len(%d)\n",__nmemb,puVar7);
            }
            if (puVar7 == (undefined1 *)0x128) {
              piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,__ptr,0x128,0);
              if (iVar4 != 0) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x54f,
                           "set MP.bin failed\n");
                goto LAB_00014390;
              }
            }
            else {
              if (puVar7 != (undefined1 *)0xa00) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x55d,
                           "error data len(%d)\n",puVar7);
                goto LAB_00014390;
              }
              piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,__ptr,0xa00,1);
              if (iVar4 != 0) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x557,
                           "set MP.bin failed\n");
                goto LAB_00014390;
              }
            }
            free(__ptr);
            *param_4 = 0x5d6b6f5b;
            *(undefined1 *)(param_4 + 1) = 0;
            return 5;
          }
          lVar2 = strtol(local_2c,(char **)0x0,0x10);
          if (puVar6 == __nmemb + -1 + (int)__ptr) break;
          puVar6 = puVar6 + 1;
          *puVar6 = (char)lVar2;
          pcVar1 = strchr(__s,0x3a);
          bVar5 = 1;
          __s = pcVar1 + 1;
        }
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x53d,"offset error\n");
LAB_00014390:
        free(__ptr);
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x516,"bad data size\n");
    }
  }
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
