// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_004583b4
// 地址：0x4583b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004583b4(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = (code *)param_1[9];
  uVar2 = param_1[10];
  aws_mem_release(*param_1,param_1);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(uVar2);
  }
  return;
}
