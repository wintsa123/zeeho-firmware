// 功能：功能未能确认；函数体调用了 FUN_00037120。
// 名称：FUN_00037164
// 地址：0x37164
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00037164(int param_1,int param_2)

{
  int iVar1;
  int local_18;
  int iStack_14;

  iVar1 = FUN_00037120(param_1,param_2,0,0,&local_18);
  if (iVar1 == 0) {
    return (uint)(iStack_14 == param_2 && local_18 == param_1);
  }
  return 0xffffffff;
}
