// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0008efa0
// 地址：0x8efa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008efa0(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;

  if (param_3 == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x110) + 0x6c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x70),param_3,param_2,param_1);
  }
  (*xmlFree)(param_3);
  return;
}
