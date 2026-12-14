// 功能：实现 direct_modules_register：初始化、分配或创建对象并建立所需关联；调用 FUN_00019d70、direct_calloc、direct_messages_warn、direct_strdup、strcmp，使用字符串 "direct_modules_register"，根据条件分支处理，包含循环遍历。
// 名称：direct_modules_register
// 地址：0x19e54
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_modules_register(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  void *pvVar5;
  undefined1 uVar6;

  iVar2 = FUN_00019d70(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = param_4;
    *(undefined1 *)(iVar2 + 0x14) = 1;
    return;
  }
  pvVar5 = *(void **)(param_1 + 0xc);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = direct_calloc(1,0x2c);
    if (pvVar5 == (void *)0x0) {
      direct_messages_warn("direct_modules_register","modules.c",0x79,"out of memory");
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined1 *)((int)pvVar5 + 0x14) = 1;
  *(int *)((int)pvVar5 + 0x10) = param_1;
  pcVar3 = direct_strdup(param_3);
  *(char **)((int)pvVar5 + 0x18) = pcVar3;
  *(undefined4 *)((int)pvVar5 + 0x1c) = param_4;
  piVar1 = direct_config;
  uVar6 = 0;
  if (direct_config != (int *)0x0) {
    piVar4 = (int *)direct_config[4];
    uVar6 = 0;
    if (piVar4 != (int *)0x0) {
      pcVar3 = (char *)*piVar4;
      uVar6 = 0;
      if (pcVar3 != (char *)0x0) {
        do {
          iVar2 = strcmp(pcVar3,param_3);
          if (iVar2 == 0) {
            if (*piVar1 << 0x1e < 0) {
              uVar6 = 1;
            }
            else {
              uVar6 = 1;
              direct_messages_info("Direct/Modules: suppress module \'%s\'\n",pcVar3);
            }
            break;
          }
          piVar4 = piVar4 + 1;
          pcVar3 = (char *)*piVar4;
          uVar6 = 0;
        } while (pcVar3 != (char *)0x0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined1 *)((int)pvVar5 + 0x16) = uVar6;
  if (iVar2 != param_2) {
    if (-1 < *direct_config << 0x1c) {
      iVar2 = *(int *)((int)pvVar5 + 0x24);
      if (iVar2 == 0) {
        iVar2 = *(int *)((int)pvVar5 + 0x18);
      }
      direct_messages_error
                ("Direct/Modules: ABI version of \'%s\' (%d) does not match %d!\n",iVar2,param_2);
    }
    *(undefined1 *)((int)pvVar5 + 0x16) = 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  *(int *)((int)pvVar5 + 4) = iVar2;
  if (iVar2 == 0) {
    *(void **)((int)pvVar5 + 8) = pvVar5;
  }
  else {
    *(undefined4 *)((int)pvVar5 + 8) = *(undefined4 *)(iVar2 + 8);
    *(void **)(iVar2 + 8) = pvVar5;
  }
  *(void **)(param_1 + 8) = pvVar5;
  return;
}
