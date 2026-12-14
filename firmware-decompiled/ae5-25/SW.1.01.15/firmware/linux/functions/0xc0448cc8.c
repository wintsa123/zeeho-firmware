// 功能：对 64 位计数值执行带溢出检查的乘法缩放：用 div64_u64_rem 拆分高位并用位宽比较判断结果是否超出 64 位，溢出返回 -EOVERFLOW。
// 名称：scale64_check_overflow
// 地址：0xc0448cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scale64_check_overflow
          (uint param_1,int param_2,undefined4 param_3,undefined4 param_4,longlong *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  longlong lVar6;
  uint uStack_28;
  int iStack_24;

  lVar6 = div64_u64_rem((int)*param_5,*(undefined4 *)((int)param_5 + 4),param_3,param_4,&uStack_28);
  iVar2 = (int)((ulonglong)lVar6 >> 0x20);
  iVar3 = 0x40 - LZCOUNT(param_2);
  if (param_2 == 0) {
    iVar3 = 0x20 - LZCOUNT(param_1);
  }
  iVar1 = 0x40 - LZCOUNT(iVar2);
  if (iVar2 == 0) {
    iVar1 = 0x20 - LZCOUNT((int)lVar6);
  }
  if (iVar1 <= 0x40 - iVar3) {
    iVar2 = 0x40 - LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar2 = 0x20 - LZCOUNT(param_1);
    }
    iVar3 = 0x40 - LZCOUNT(iStack_24);
    if (iStack_24 == 0) {
      iVar3 = 0x20 - LZCOUNT(uStack_28);
    }
    if (iVar3 <= 0x40 - iVar2) {
      uVar5 = (undefined4)((ulonglong)uStack_28 * (ulonglong)param_1);
      iVar2 = param_1 * iStack_24 + uStack_28 * param_2 +
              (int)((ulonglong)uStack_28 * (ulonglong)param_1 >> 0x20);
      if (iVar2 == 0) {
        uVar5 = __udivsi3(uVar5,param_3);
        uVar4 = 0;
      }
      else {
        __do_div64(uVar5,iVar2);
        uVar5 = extraout_r2;
        uVar4 = extraout_r3;
      }
      *param_5 = lVar6 * CONCAT44(param_2,param_1) + CONCAT44(uVar4,uVar5);
      return 0;
    }
  }
  return 0xffffffb5;
}
