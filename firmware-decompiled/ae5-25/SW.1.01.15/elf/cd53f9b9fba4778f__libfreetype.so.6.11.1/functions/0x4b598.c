// 功能：功能未能确认；可见对 FTC_Manager_LookupSize、FT_Load_Glyph 的调用。
// 名称：FUN_0004b598
// 地址：0x4b598
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004b598(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *local_18;
  undefined4 local_14;

  iVar1 = FTC_Manager_LookupSize(*(undefined4 *)(param_3 + 0x30),param_1 + 0x14,&local_18);
  if (iVar1 == 0) {
    iVar2 = *local_18;
    iVar1 = FT_Load_Glyph(iVar2,param_2,*(undefined4 *)(param_1 + 0x2c));
    if (((iVar1 == 0) &&
        (iVar1 = *(int *)(iVar2 + 0x54), iVar2 = *(int *)(iVar1 + 0x48),
        iVar2 == 0x6f75746c || iVar2 == 0x62697473)) &&
       (iVar1 = FT_Get_Glyph(iVar1,&local_14), iVar1 == 0)) {
      *param_4 = local_14;
    }
  }
  return;
}
