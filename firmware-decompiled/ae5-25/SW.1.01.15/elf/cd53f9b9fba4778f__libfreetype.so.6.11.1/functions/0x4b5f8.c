// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FTC_Manager_LookupSize、FT_Load_Glyph，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b5f8
// 地址：0x4b5f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004b5f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_14;

  iVar1 = FTC_Manager_LookupSize(param_3,param_1 + 0x14,&local_14);
  if (iVar1 == 0) {
    uVar2 = *local_14;
    iVar1 = FT_Load_Glyph(uVar2,param_2,*(uint *)(param_1 + 0x2c) | 4);
    if (iVar1 == 0) {
      *param_4 = uVar2;
      return;
    }
  }
  return;
}
