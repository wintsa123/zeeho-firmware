// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、direct_calloc、direct_messages_warn、direct_snputs，使用字符串 "config_option_value_add"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016408
// 地址：0x16408
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00016408(int param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_2);
  pvVar2 = direct_calloc(1,sVar1 + 0x11);
  if (pvVar2 == (void *)0x0) {
    direct_messages_warn("config_option_value_add","conf.c",0x7c,"out of memory");
    return;
  }
  uVar3 = direct_snputs((int)pvVar2 + 0x10,param_2,0x80);
  iVar5 = *(int *)(param_1 + 0x80);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  *(undefined4 *)((int)pvVar2 + 0xc) = uVar3;
  if (iVar5 == 0) {
    *(void **)((int)pvVar2 + 8) = pvVar2;
    *(void **)(param_1 + 0x80) = pvVar2;
    return;
  }
  iVar4 = *(int *)(iVar5 + 8);
  *(int *)((int)pvVar2 + 8) = iVar4;
  *(void **)(iVar5 + 8) = pvVar2;
  *(void **)(iVar4 + 4) = pvVar2;
  return;
}
