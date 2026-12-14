// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 wpa_printf、puts、FUN_00016d58、FUN_00015f00、free，使用字符串 "Func:[%s], Invalid parameter, Break!"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001864c
// 地址：0x1864c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001864c(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_50 [64];

  if (param_4 == 0) {
    uVar3 = 3;
    wpa_printf(5,"Func:[%s], Invalid parameter, Break!","wpa_cli_cmd_interface");
  }
  else if (param_2 < 1) {
    puts("Available interfaces:");
    uVar3 = FUN_00016d58(param_1,"INTERFACES",param_4);
  }
  else {
    FUN_00015f00(param_4);
    free(*(void **)(param_4 + 0x18));
    pcVar1 = strdup((char *)*param_3);
    *(char **)(param_4 + 0x18) = pcVar1;
    if (pcVar1 == (char *)0x0) {
      puts("Failed to allocate memory");
    }
    else {
      iVar2 = FUN_000168f0(param_4);
      if (iVar2 == 0) {
        snprintf(acStack_50,0x40,"OK,Connect interface %s success",*(char **)(param_4 + 0x18));
        wpa_printf(3,"%s",acStack_50);
        if (*(int *)(param_4 + 0x24) == 0) {
          return 0;
        }
        write(*(int *)(param_4 + 0x24),acStack_50,0x40);
        return 0;
      }
      wpa_printf(5,"Could not connect to interface \'%s\' - Pls retrying later",
                 *(undefined4 *)(param_4 + 0x18));
    }
    uVar3 = 2;
  }
  return uVar3;
}
