// 功能：判断 cpuset 的 CPU 集合能否从当前掩码收缩到目标掩码：统计两端 CPU 数并按目标 CPU 数折算带宽上限，与当前已用总带宽比较，不超限返回 1，否则返回 0。
// 名称：cpuset_cpumask_can_shrink
// 地址：0xc0435208
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuset_cpumask_can_shrink(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;

  iVar1 = __sw_hweight32(*param_1 & 1);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = __sw_hweight32(*param_2 & 1);
  disableIRQinterrupts();
  if (DAT_c0809ca4 == -1 && DAT_c0809ca0 == 0xffffffff) {
    uVar3 = 1;
  }
  else {
    uVar4 = (int)((ulonglong)uVar2 * (ulonglong)DAT_c0809ca0 >> 0x20) +
            DAT_c0809ca0 * ((int)uVar2 >> 0x1f) + uVar2 * DAT_c0809ca4;
    bVar5 = DAT_c0809cac <= uVar4;
    if (uVar4 == DAT_c0809cac) {
      bVar5 = DAT_c0809ca8 <= (uint)((ulonglong)uVar2 * (ulonglong)DAT_c0809ca0);
    }
    if (bVar5) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
