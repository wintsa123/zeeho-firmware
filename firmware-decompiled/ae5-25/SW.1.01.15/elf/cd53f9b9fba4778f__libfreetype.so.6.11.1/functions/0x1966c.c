// 功能：实现 FT_Face_GetCharVariantIsDefault：查询、读取或获取所需数据；调用 FUN_000195f0，根据条件分支处理，读写参数对象字段。
// 名称：FT_Face_GetCharVariantIsDefault
// 地址：0x1966c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Face_GetCharVariantIsDefault
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_000195f0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),param_3,
                       param_4,param_4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x18))(iVar1,param_2,param_3);
  return uVar2;
}
