// 功能：实现 GOMP_taskwait_depend：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00020ff4，操作全局量 DAT_000423bc，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_taskwait_depend
// 地址：0x21d94
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskwait_depend(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 8) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_000423bc & 1;
  }
  if (bVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(*(int *)(iVar2 + 8) + 0x84) << 0x1d < 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    piVar3 = *(int **)(iVar2 + 0x14);
    if (piVar3 != (int *)0x0) {
      if (*(char *)((int)piVar3 + 0x19) != '\0') {
        return;
      }
      if (((*(char *)((int)piVar3 + 0x1a) != '\0') && (*piVar3 != 0)) &&
         (*(char *)(*piVar3 + 0x19) != '\0')) {
        return;
      }
    }
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    return;
  }
  FUN_00020ff4();
  return;
}
