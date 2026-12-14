// 功能：64 位无符号加法的溢出检测版本：加前检查 param_1/param_2 是否超过 ~param_3/~param_4，溢出返回哨兵值 0xff，否则返回 64 位和。
// 名称：FUN_00418a68
// 地址：0x418a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00418a68(uint param_1,uint param_2,uint param_3,uint param_4)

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
      goto LAB_00418ab2;
    }
  }
  iVar1 = param_1 + param_3;
  iVar2 = param_2 + param_4 + CARRY4(param_1,param_3);
LAB_00418ab2:
  return CONCAT44(iVar2,iVar1);
}
