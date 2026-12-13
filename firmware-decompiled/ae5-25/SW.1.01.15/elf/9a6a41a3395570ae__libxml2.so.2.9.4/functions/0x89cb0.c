// 功能：功能未能确认；可见对 xmlExpFree 的调用。
// 名称：xmlExpNewSeq
// 地址：0x89cb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewSeq(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0 || param_3 == 0) {
      xmlExpFree(param_1,param_2,param_2);
      xmlExpFree(param_1,param_3);
      return 0;
    }
    uVar1 = FUN_00088b40(param_1,3,param_2,param_3,0,0,0);
  }
  return uVar1;
}
