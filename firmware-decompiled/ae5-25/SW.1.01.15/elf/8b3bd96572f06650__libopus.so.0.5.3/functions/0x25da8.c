// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28、FUN_000286a0，操作全局量 LAB_00025e80、LAB_00025e62，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025da8
// 地址：0x25da8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00025da8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x11d5) != '\x02') {
    return;
  }
  FUN_00036c28(*(int *)(param_1 + 0x11f8) * 0x3e80000,*(undefined4 *)(param_1 + 0x11d8));
  iVar2 = FUN_000286a0();
  iVar3 = *(int *)(param_1 + 0x1278);
  sVar1 = FUN_000286a0(0x3c0000);
  iVar2 = (int)((uint6)((int6)(int)((ulonglong)((longlong)(iVar3 * -4) * (longlong)(short)iVar3) >>
                                   0x10) * (int6)(short)(((short)(iVar2 + -0x800) - sVar1) + 0x800)
                       + (int6)(iVar2 + -0x800) * 0x10000) >> 0x10) - (*(int *)(param_1 + 8) >> 8);
  if (iVar2 < 0) {
    iVar2 = iVar2 * 3;
  }
  if (iVar2 < -0x33) {
    iVar2 = -0x33;
  }
  if (0x32 < iVar2) {
    iVar2 = 0x33;
  }
  *(int *)(param_1 + 8) =
       (int)((uint6)((int6)((int)(short)*(undefined4 *)(param_1 + 0x11cc) * (int)(short)iVar2) *
                     0x199a + (int6)*(int *)(param_1 + 8) * 0x10000) >> 0x10);
  iVar2 = FUN_000286a0(0x3c);
  iVar3 = FUN_000286a0(100);
  iVar4 = *(int *)(param_1 + 8);
  if (iVar3 * 0x100 < iVar2 * 0x100) {
    iVar2 = FUN_000286a0(0x3c);
    if (iVar2 * 0x100 < iVar4) {
LAB_00025e80:
      iVar2 = FUN_000286a0(0x3c);
      iVar2 = iVar2 << 8;
      goto LAB_00025e62;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = FUN_000286a0(100);
    if (iVar2 * 0x100 <= iVar3) {
LAB_00025e60:
      iVar2 = *(int *)(param_1 + 8);
      goto LAB_00025e62;
    }
  }
  else {
    iVar2 = FUN_000286a0(100);
    if (iVar4 <= iVar2 * 0x100) {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = FUN_000286a0(0x3c);
      if (iVar2 * 0x100 <= iVar3) goto LAB_00025e60;
      goto LAB_00025e80;
    }
  }
  iVar2 = FUN_000286a0(100);
  iVar2 = iVar2 << 8;
LAB_00025e62:
  *(int *)(param_1 + 8) = iVar2;
  return;
}
