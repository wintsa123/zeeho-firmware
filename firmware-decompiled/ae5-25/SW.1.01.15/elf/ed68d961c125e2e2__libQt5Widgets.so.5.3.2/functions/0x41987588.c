// 功能：功能未能确认；函数体调用了 FUN_4198734a、FUN_41987572。
// 名称：FUN_41987588
// 地址：0x41987588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987588(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_4198734a(param_2,param_3,0);
    if (*param_2 != *piVar1) {
      FUN_41987572(param_1,*piVar1 + 0xc);
      return param_1;
    }
  }
  *param_1 = &QHashData::shared_null;
  param_1[1] = &QHashData::shared_null;
  return param_1;
}
