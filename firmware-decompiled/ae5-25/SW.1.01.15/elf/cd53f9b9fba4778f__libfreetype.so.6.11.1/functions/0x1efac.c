// 功能：实现 FT_Get_PFR_Advance：查询、读取或获取所需数据；调用 FUN_0001eec0，根据条件分支处理，返回处理结果，反编译提示：通过 iVar1 + 8 处的函数指针间接调用。
// 名称：FT_Get_PFR_Advance
// 地址：0x1efac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_PFR_Advance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001eec0();
  if (iVar1 == 0) {
    return 6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001efc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 8))(param_1,param_2,param_3);
  return uVar2;
}
