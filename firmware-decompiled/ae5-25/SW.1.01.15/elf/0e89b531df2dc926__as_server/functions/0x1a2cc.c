// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_0001a2cc
// 地址：0x1a2cc
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0001a2cc(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  switch(param_2) {
  case 1:
    pvVar1 = operator_new(0x178);
    FUN_0001db5c(pvVar1,param_1);
    break;
  case 2:
    pvVar1 = operator_new(0x170);
    FUN_0001671c(pvVar1,param_1);
    break;
  case 3:
    pvVar1 = operator_new(0x1a0);
    FUN_00019364(pvVar1,param_1);
    break;
  case 4:
    pvVar1 = operator_new(0x108);
    FUN_0001e8ac(pvVar1,param_1);
    break;
  case 5:
    pvVar1 = operator_new(0xf0);
    FUN_0001a908(pvVar1,param_1);
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","createInstance",0xb6,
                 "Invalid flag:0x%x\n",param_2);
    return 0;
  }
  return (int)pvVar1 + 0x68;
}
