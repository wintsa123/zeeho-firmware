// 功能：功能未能确认；可见函数指针操作。
// 名称：SOBJ_SetVODReadTimeOut
// 地址：0x1d664
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetVODReadTimeOut(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2310);
  (**(code **)(iVar1 + 0x20))
            (*(undefined4 *)(iVar1 + 8),param_3,*(code **)(iVar1 + 0x20),iVar1,param_4);
  return 0;
}
