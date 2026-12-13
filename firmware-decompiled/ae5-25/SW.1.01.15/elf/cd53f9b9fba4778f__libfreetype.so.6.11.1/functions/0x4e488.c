// 功能：功能未能确认；可见对 ft_module_get_service 的调用。
// 名称：FUN_0004e488
// 地址：0x4e488
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0004e488(void *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;

  memset(param_1,0,0x5dc);
  iVar1 = ft_module_get_service(*(undefined4 *)(param_2 + 0x60),"postscript-cmaps");
  if (iVar1 == 0) {
    return 7;
  }
  *(int *)((int)param_1 + 0x544) = iVar1;
  FUN_0004e3b0(param_1,param_2,param_3,param_4,param_7);
  *(undefined4 *)((int)param_1 + 0x548) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x54c) = param_5;
  *(undefined4 *)((int)param_1 + 0x5bc) = param_8;
  *(undefined4 *)((int)param_1 + 0x5b8) = param_6;
  *(undefined4 *)((int)param_1 + 0x5c0) = param_9;
  *(undefined4 *)((int)param_1 + 0x5c4) = 0x4e489;
  *(undefined4 *)((int)param_1 + 0x5c8) = 0x4d5c5;
  *(undefined4 *)((int)param_1 + 0x5cc) = 0x4e8cd;
  return 0;
}
