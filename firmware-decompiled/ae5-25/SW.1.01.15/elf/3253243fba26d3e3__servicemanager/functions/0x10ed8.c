// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00010ed8
// 地址：0x10ed8
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_00010ed8(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)DAT_00022130;
  while ((piVar2 != (int *)0x0 &&
         ((piVar2[5] != param_2 || (iVar1 = memcmp(param_1,piVar2 + 6,param_2 << 1), iVar1 != 0)))))
  {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
