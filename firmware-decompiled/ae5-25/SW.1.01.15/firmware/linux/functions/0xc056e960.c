// 功能：图形驱动系统接口将物理内存描述转换为接口使用的地址值。
// 名称：gckOS_PhysicalToPhysicalAddress
// 地址：0xc056e960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_PhysicalToPhysicalAddress(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
                    /* WARNING: Could not recover jumptable at 0xc056e972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x20))(iVar1,param_2,0,param_3);
  return uVar2;
}
