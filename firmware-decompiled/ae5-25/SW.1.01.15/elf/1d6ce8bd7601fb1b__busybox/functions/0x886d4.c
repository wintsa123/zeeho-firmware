// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc、FUN_000986b4、FUN_00099750，根据条件分支处理，返回处理结果。
// 名称：FUN_000886d4
// 地址：0x886d4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000886d4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  software_interrupt(0);
  puVar3 = param_4;
  iVar1 = FUN_000850cc();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (((*piVar2 == 0x16) || (*piVar2 == 0x5d)) && ((param_2 & 0x80800) != 0)) {
      software_interrupt(0);
      iVar1 = FUN_000850cc(param_1,param_2 & 0xfff7f7ff,param_3,param_4,puVar3);
      if (-1 < iVar1) {
        if ((int)(param_2 << 0xc) < 0) {
          FUN_00099750(*param_4,2,1);
          FUN_00099750(param_4[1],2,1);
        }
        if ((int)(param_2 << 0x14) < 0) {
          FUN_00099750(*param_4,4,0x800);
          FUN_00099750(param_4[1],4,0x800);
        }
      }
    }
  }
  return iVar1;
}
