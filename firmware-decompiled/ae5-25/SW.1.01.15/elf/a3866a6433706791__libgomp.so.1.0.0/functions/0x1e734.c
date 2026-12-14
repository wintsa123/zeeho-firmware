// 功能：实现 GOMP_cancellation_point：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 DAT_000423bc，根据条件分支处理，返回处理结果。
// 名称：GOMP_cancellation_point
// 地址：0x1e734
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_cancellation_point(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_000423bc == '\0') {
    return 0;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(uint *)(iVar2 + 8);
  if ((param_1 & 6) == 0) {
    if (((int)(param_1 << 0x1c) < 0) &&
       (piVar3 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar3 != (int *)0x0)) {
      if (*(byte *)((int)piVar3 + 0x19) != 0) {
        return (uint)*(byte *)((int)piVar3 + 0x19);
      }
      if (((*(char *)((int)piVar3 + 0x1a) != '\0') && (*piVar3 != 0)) &&
         (uVar1 = (uint)*(byte *)(*piVar3 + 0x19), uVar1 != 0)) {
        return uVar1;
      }
    }
    if (uVar4 != 0) {
      return (*(uint *)(uVar4 + 0x84) & 7) >> 2;
    }
  }
  else if (uVar4 != 0) {
    return (uint)(*(int *)(uVar4 + 0x520) != 0);
  }
  return uVar4;
}
