// 功能：实现 FT_Face_GetCharsOfVariant：查询、读取或获取所需数据；调用 FUN_000195f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Face_GetCharsOfVariant
// 地址：0x196e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Face_GetCharsOfVariant(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_000195f0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00019702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x24))(iVar1,*(undefined4 *)(param_1 + 100),param_2);
  return uVar2;
}
