// 功能：实现 cli_txt_list_add：设置、写入或发送数据；调用 cli_txt_list_get、os_zalloc、strdup、free，操作全局量 LAB_0001a7a6，根据条件分支处理，读写参数对象字段。
// 名称：cli_txt_list_add
// 地址：0x1a770
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 cli_txt_list_add(int *param_1,char *param_2)

{
  int iVar1;
  int *__ptr;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = cli_txt_list_get();
  if (iVar1 == 0) {
    __ptr = (int *)os_zalloc(0xc);
    if (__ptr != (int *)0x0) {
      pcVar2 = strdup(param_2);
      __ptr[2] = (int)pcVar2;
      if (pcVar2 != (char *)0x0) {
        iVar1 = *param_1;
        *__ptr = iVar1;
        __ptr[1] = (int)param_1;
        *(int **)(iVar1 + 4) = __ptr;
        *param_1 = (int)__ptr;
        goto LAB_0001a7a6;
      }
      free(__ptr);
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_0001a7a6:
    uVar3 = 0;
  }
  return uVar3;
}
