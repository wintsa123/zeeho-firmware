// 功能：遍历模块的异常表区间（extable），调用 search_extable 查找与给定地址匹配的异常处理项，找到即返回。
// 名称：search_module_extables
// 地址：0xc04550bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int search_module_extables
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if (puVar2[-1] != 3) {
        iVar1 = puVar2[0x31];
        if ((iVar1 != 0) &&
           (iVar1 = search_extable(puVar2[0x32],puVar2[0x32] + (iVar1 + 0x1fffffff) * 8,param_1,
                                   iVar1,param_4), iVar1 != 0)) {
          return iVar1;
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0;
}
