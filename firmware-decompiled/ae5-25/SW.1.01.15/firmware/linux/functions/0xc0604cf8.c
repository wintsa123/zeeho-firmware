// 功能：注册一个 HID 报告：按 report type 与 id 在 report_enum 中查找是否已存在，不存在则分配 hid_report 并初始化字段，返回报告指针。
// 名称：hid_register_report
// 地址：0xc0604cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * hid_register_report(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + 0x38 + param_2 * 0x40c;
  if (param_3 < 0x100) {
    iVar4 = iVar3 + param_3 * 4;
    piVar1 = *(int **)(iVar4 + 0xc);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
    if (piVar1 != (int *)0x0) {
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x38 + param_2 * 0x40c) = 1;
      }
      *(int **)(iVar4 + 0xc) = piVar1;
      piVar2 = *(int **)(iVar3 + 8);
      piVar1[2] = param_3;
      piVar1[3] = param_2;
      piVar1[0x106] = param_1;
      piVar1[1] = (int)piVar2;
      *(int **)(iVar3 + 8) = piVar1;
      *piVar1 = iVar3 + 4;
      piVar1[0x105] = 0;
      *piVar2 = (int)piVar1;
      return piVar1;
    }
  }
  return (int *)0x0;
}
