// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00087e38、FUN_00040900、__stack_chk_fail，操作全局量 LAB_00040b2e，根据条件分支处理。
// 名称：FUN_00040ad4
// 地址：0x40ad4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040ad4(undefined4 *param_1,void *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0) {
    memcpy((void *)(param_1[1] + param_1[2] * 2),param_2,param_3 << 1);
    iVar2 = param_1[3];
    iVar3 = param_1[4];
    param_1[2] = param_1[2] + param_3;
    iVar1 = FUN_00087e38(param_3 * iVar3,iVar2);
    iVar2 = FUN_00087e38(iVar1 * iVar2,iVar3);
    local_28 = iVar2;
    if (iVar1 != 0) {
      FUN_00040900(*param_1,&local_28,iVar1,param_1[1],param_4);
      iVar3 = local_28;
      if (iVar2 < local_28) {
        iVar3 = iVar2;
      }
      if (iVar2 < local_28) {
        local_28 = iVar2;
      }
      memcpy((void *)param_1[1],(void *)((int)param_1[1] + iVar3 * 2),(param_1[2] - iVar3) * 2);
      param_1[2] = param_1[2] - local_28;
      goto LAB_00040b2e;
    }
  }
  iVar1 = 0;
LAB_00040b2e:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
