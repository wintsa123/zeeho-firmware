// 功能：cryptodev 设备 poll 实现：检查等待队列（读/写/异常事件掩码）是否已有完成的请求，返回 POLLIN/POLLOUT 等事件标志。
// 名称：cryptodev_poll
// 地址：0xc05123f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cryptodev_poll(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  if ((param_2 == (undefined4 *)0x0) || ((code *)*param_2 == (code *)0x0 || iVar3 == -100)) {
    piVar2 = *(int **)(iVar3 + 0x3c);
    if (piVar2 != (int *)(iVar3 + 0x3c)) goto LAB_c0512422;
LAB_c0512442:
    if ((int *)*(int *)(iVar3 + 0x40) == piVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x41;
    }
    piVar2 = *(int **)(iVar3 + 0x14);
    if (piVar2 != (int *)(iVar3 + 0x14)) goto LAB_c051242c;
  }
  else {
    (*(code *)*param_2)();
    piVar2 = *(int **)(iVar3 + 0x3c);
    if (piVar2 == (int *)(iVar3 + 0x3c)) goto LAB_c0512442;
LAB_c0512422:
    uVar1 = 0x41;
    piVar2 = *(int **)(iVar3 + 0x14);
    if (piVar2 != (int *)(iVar3 + 0x14)) goto LAB_c051242c;
  }
  if ((piVar2 == (int *)*(int *)(iVar3 + 0x18)) && (0x3f < *(int *)(iVar3 + 0x50))) {
    return uVar1;
  }
LAB_c051242c:
  return uVar1 | 0x104;
}
