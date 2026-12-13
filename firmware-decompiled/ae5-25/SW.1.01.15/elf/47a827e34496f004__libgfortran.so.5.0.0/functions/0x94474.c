// 功能：功能未能确认；检查 *param_1 与掩码 3 按位与的结果是否为零。
// 名称：_gfortran_transfer_complex
// 地址：0x94474
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_complex(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*param_1 & 3) == 0) {
    uVar1 = FUN_0008a104(param_3);
    FUN_00094150(param_1,4,param_2,param_3,uVar1);
    return;
  }
  return;
}
