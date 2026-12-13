// 功能：功能未能确认。
// 名称：task_statm
// 地址：0xc04c34fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_statm(int param_1,int *param_2,uint *param_3,int *param_4,int *param_5)

{
  *param_2 = *(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x144);
  *param_3 = (*(int *)(param_1 + 0x74) + 0xfffU & 0xfffff000) -
             (*(uint *)(param_1 + 0x70) & 0xfffff000) >> 0xc;
  *param_4 = *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x68);
  *param_5 = *param_2 + *(int *)(param_1 + 0x148);
  return *(undefined4 *)(param_1 + 0x54);
}
