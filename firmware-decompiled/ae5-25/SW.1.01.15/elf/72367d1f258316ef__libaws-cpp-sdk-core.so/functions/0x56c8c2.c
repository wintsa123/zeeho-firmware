// 功能：64 位无符号乘法：拼接两组高低 32 位参数得到两个 64 位数并相乘，检测中间字进位判断溢出，溢出结果取全 1，否则返回 128 位乘积。
// 名称：FUN_0056c8c2
// 地址：0x56c8c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0056c8c2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if ((param_2 != 0 || param_1 != 0) && (param_4 != 0 || param_3 != 0)) {
    bVar1 = false;
    if (param_2 == 0) {
      if (param_4 != 0) {
        uVar3 = param_1;
        uVar5 = param_4;
LAB_0056c916:
        if ((int)((ulonglong)uVar3 * (ulonglong)uVar5 >> 0x20) +
            (uint)CARRY4((uint)((ulonglong)uVar3 * (ulonglong)uVar5),
                         (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20)) != 0)
        goto LAB_0056c958;
      }
    }
    else {
      if (param_4 == 0) {
        uVar3 = param_3;
        uVar5 = param_2;
        goto LAB_0056c916;
      }
LAB_0056c958:
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0xffffffff;
      iVar4 = -1;
      goto LAB_0056c9aa;
    }
  }
  uVar2 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
  iVar4 = param_3 * param_2 + param_1 * param_4 +
          (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
LAB_0056c9aa:
  return CONCAT44(iVar4,uVar2);
}
