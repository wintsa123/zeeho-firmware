// 功能：实现 FT_OpenType_Validate：检查条件或比较数据并返回判断结果；调用 ft_module_get_service，使用字符串 "opentype-validate"，根据条件分支处理，读写参数对象字段。
// 名称：FT_OpenType_Validate
// 地址：0x1ebd0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_OpenType_Validate
          (int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0x23;
  }
  if ((param_4 == 0 || param_3 == 0) || (param_7 == 0 || (param_5 == 0 || param_6 == 0))) {
    uVar2 = 6;
  }
  else {
    puVar1 = (undefined4 *)
             ft_module_get_service(*(undefined4 *)(param_1 + 0x60),"opentype-validate");
    if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001ec32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    uVar2 = 7;
  }
  return uVar2;
}
