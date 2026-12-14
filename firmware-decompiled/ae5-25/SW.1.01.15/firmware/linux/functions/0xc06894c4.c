// 功能：IPv4 xfrm输出主入口：填充xfrm状态/模板链路后调用输出处理并返回。
// 名称：__xfrm4_output
// 地址：0xc06894c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __xfrm4_output(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  iVar2 = *(int *)(uVar1 + 0x24);
  if (iVar2 == 0) {
    *(ushort *)(param_3 + 0x2c) = *(ushort *)(param_3 + 0x2c) | 0x10;
                    /* WARNING: Could not recover jumptable at 0xc06894f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 + 0x2c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc06894e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(iVar2 + 0x1ec) + 0x10) + 0x43c))(param_2,param_3);
  return;
}
