// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_00415dc0
// 地址：0x415dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00415dc0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_4 != 0 || param_3 != 0) {
    bVar3 = param_2 <= ~param_4;
    if (~param_4 == param_2) {
      bVar3 = param_1 <= ~param_3;
    }
    if (!bVar3) {
      iVar1 = 0xff;
      iVar2 = 0;
      goto LAB_00415e0a;
    }
  }
  iVar1 = param_1 + param_3;
  iVar2 = param_2 + param_4 + CARRY4(param_1,param_3);
LAB_00415e0a:
  return CONCAT44(iVar2,iVar1);
}
