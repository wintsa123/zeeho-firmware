// 功能：实现 __mmc_claim_host：处理相关业务逻辑；调用 add_wait_queue、disableIRQinterrupts、__wake_up、remove_wait_queue、__pm_runtime_resume，操作全局量 LAB_000105f6，根据条件分支处理，包含循环遍历。
// 名称：__mmc_claim_host
// 地址：0x10564
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int __mmc_claim_host(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar2 = param_1 + 0x78;
  local_3c = 0;
  local_30 = 0;
  local_2c = 0;
  local_38 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  local_34 = &default_wake_function;
  add_wait_queue(puVar2,&local_3c);
  disableIRQinterrupts();
  while( true ) {
    **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 2;
    if ((param_2 != (int *)0x0) && (iVar3 = *param_2, iVar3 != 0)) {
      **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 0;
      __wake_up(puVar2,3,1);
      remove_wait_queue(puVar2,&local_3c);
      return iVar3;
    }
    if ((*(byte *)(param_1 + 0x6a) & 2) == 0) break;
    if ((undefined4 *)param_1[0x7a] == *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc)) {
      *(undefined4 *)param_1[0x7a] = 0;
LAB_000105f6:
      iVar3 = param_1[0x7b];
      param_1[0x7b] = iVar3 + 1;
      uVar1 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) | 2;
      param_1[0x7a] = uVar1;
      if (iVar3 + 1 == 1) {
        remove_wait_queue(puVar2,&local_3c);
        __pm_runtime_resume(*param_1,4);
        return 0;
      }
      remove_wait_queue(puVar2,&local_3c);
      return 0;
    }
    schedule();
    disableIRQinterrupts();
  }
  **(uint **)(((uint)auStack_40 & 0xffffe000) + 0xc) = *(byte *)(param_1 + 0x6a) & 2;
  goto LAB_000105f6;
}
