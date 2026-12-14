// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009ede0、software_interrupt、FUN_000850cc、FUN_0009edee，根据条件分支处理，返回处理结果。
// 名称：FUN_0009edfa
// 地址：0x9edfa
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009edfa(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = FUN_0009ede0();
    return iVar1;
  }
  software_interrupt(0);
  if (param_1 != -0x26) {
    iVar1 = FUN_000850cc();
    return iVar1;
  }
  iVar1 = FUN_0009ede0(0xffffffda);
  if (iVar1 == 0) {
    if ((int)(param_2 << 0xc) < 0) {
      FUN_0009edee(uRamffffffda,2,1);
      FUN_0009edee(uRamffffffde,2,1);
    }
    if ((param_2 & 0x800) == 0) {
      iVar1 = 0;
    }
    else {
      FUN_0009edee(uRamffffffda,4,0x800);
      FUN_0009edee(uRamffffffde,4,0x800);
    }
  }
  return iVar1;
}
