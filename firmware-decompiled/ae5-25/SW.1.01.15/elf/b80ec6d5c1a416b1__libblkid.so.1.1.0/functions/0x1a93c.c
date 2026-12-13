// 功能：功能未能确认；可见循环处理逻辑。
// 名称：blkid_probe_numof_values
// 地址：0x1a93c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_probe_numof_values(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0xac);
  piVar3 = (int *)*piVar1;
  if (piVar3 == piVar1) {
    return 0;
  }
  do {
    piVar3 = (int *)*piVar3;
    iVar2 = iVar2 + 1;
  } while (piVar3 != piVar1);
  return iVar2;
}
