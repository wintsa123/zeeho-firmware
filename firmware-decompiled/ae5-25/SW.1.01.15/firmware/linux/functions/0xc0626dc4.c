// 功能：完成 NAPI 轮询：检查 NAPI_STATE_SCHED 位，将实例从当前 CPU 的 poll_list 链表摘除、关中断清除调度标志并返回该 napi；函数尾部混入了相邻设备名校验函数的残余基本块。
// 名称：__napi_complete
// 地址：0xc0626dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0626e1c) */
/* WARNING: Removing unreachable block (ram,0xc0626e82) */
/* WARNING: Removing unreachable block (ram,0xc0626e26) */
/* WARNING: Removing unreachable block (ram,0xc0626e8c) */
/* WARNING: Removing unreachable block (ram,0xc0626e34) */
/* WARNING: Removing unreachable block (ram,0xc0626e3e) */
/* WARNING: Removing unreachable block (ram,0xc0626e4c) */
/* WARNING: Removing unreachable block (ram,0xc0626e5c) */
/* WARNING: Removing unreachable block (ram,0xc0626e68) */
/* WARNING: Removing unreachable block (ram,0xc0626e6c) */
/* WARNING: Removing unreachable block (ram,0xc0626e6e) */
/* WARNING: Removing unreachable block (ram,0xc0626e70) */
/* WARNING: Removing unreachable block (ram,0xc0626e86) */
/* WARNING: Removing unreachable block (ram,0xc0626e56) */

int * __napi_complete(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [20];

  if (param_1[2] << 0x1f < 0) {
    iVar1 = *param_1;
    piVar2 = (int *)param_1[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    disableIRQinterrupts();
    param_1[2] = param_1[2] & 0xfffffffe;
    return param_1;
  }
  uVar3 = dev_get_valid_name_part_0();
  piVar2 = (int *)__dev_alloc_name(&DAT_c082e2c8,(int)((ulonglong)uVar3 >> 0x20),auStack_28);
  if (-1 < (int)piVar2) {
    strlcpy((int)uVar3,auStack_28,0x10);
  }
  return piVar2;
}
