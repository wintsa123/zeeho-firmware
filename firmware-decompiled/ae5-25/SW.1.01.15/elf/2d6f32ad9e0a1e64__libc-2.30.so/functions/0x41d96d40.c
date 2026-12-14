// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41d96d8a、LAB_41d96db0，根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0x7ff、0x7fe。
// 名称：FUN_41d96d40
// 地址：0x41d96d40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d96d40(int param_1)

{
  uint uVar1;
  uint uVar2;
  double in_d0;
  double dVar3;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = (uVar1 & 0x7fffffff) >> 0x14;
  if (uVar2 == 0) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && SUB84(in_d0,0) == 0) goto LAB_41d96d8a;
    in_d0 = in_d0 * 18014398509481984.0;
    uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
    uVar2 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x36;
  }
  else if (uVar2 == 0x7ff) {
    in_d0 = in_d0 + in_d0;
    goto LAB_41d96d8a;
  }
  if (param_1 < -50000) {
LAB_41d96db0:
    dVar3 = 1e-300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e-300;
    }
    return SUB84(dVar3 * 1e-300,0);
  }
  if ((50000 < param_1) || (param_1 = param_1 + uVar2, 0x7fe < param_1)) {
    dVar3 = 1e+300;
    if ((longlong)in_d0 < 0) {
      dVar3 = -1e+300;
    }
    return SUB84(dVar3 * 1e+300,0);
  }
  if (param_1 < 1) {
    if (param_1 < -0x35) goto LAB_41d96db0;
    in_d0 = (double)(((ulonglong)(uVar1 & 0x800fffff | (param_1 + 0x36) * 0x100000) << 0x20) +
                    ((ulonglong)in_d0 & 0xffffffff)) * 5.551115123125783e-17;
  }
  else {
    in_d0 = (double)((ulonglong)in_d0 & 0xffffffff);
  }
LAB_41d96d8a:
  return SUB84(in_d0,0);
}
