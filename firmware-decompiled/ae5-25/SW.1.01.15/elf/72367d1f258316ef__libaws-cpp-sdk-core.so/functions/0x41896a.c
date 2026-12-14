// 功能：128 位无符号乘法的溢出检测实现：对四个 32 位半字做部分积并判断高位是否非零，溢出返回全 0xff，否则返回 128 位乘积（低/高 64 位）。
// 名称：FUN_0041896a
// 地址：0x41896a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0041896a(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_004189be:
        if ((int)((ulonglong)uVar3 * (ulonglong)uVar5 >> 0x20) +
            (uint)CARRY4((uint)((ulonglong)uVar3 * (ulonglong)uVar5),
                         (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20)) != 0)
        goto LAB_00418a00;
      }
    }
    else {
      if (param_4 == 0) {
        uVar3 = param_3;
        uVar5 = param_2;
        goto LAB_004189be;
      }
LAB_00418a00:
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0xffffffff;
      iVar4 = -1;
      goto LAB_00418a52;
    }
  }
  uVar2 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
  iVar4 = param_3 * param_2 + param_1 * param_4 +
          (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
LAB_00418a52:
  return CONCAT44(iVar4,uVar2);
}
