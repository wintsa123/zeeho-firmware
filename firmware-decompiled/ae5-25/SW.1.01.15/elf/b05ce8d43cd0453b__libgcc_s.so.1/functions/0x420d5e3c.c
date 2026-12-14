// 功能：实现 __gnu_satfractsadq：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d5e64，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsadq
// 地址：0x420d5e3c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsadq(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar4 = (int)param_1 >> 0x1f;
  uVar1 = param_1 >> 0x10 | uVar4 << 0x10;
  uVar4 = uVar4 << 0x10 | uVar4 >> 0x10;
  if ((int)uVar4 < (int)(uint)(uVar1 == 0)) {
    uVar3 = (param_1 & 0xffff) >> 0xf;
    iVar5 = param_1 * 0x10000;
    if (uVar1 != 0 || uVar4 != 0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar1 != 0xffffffff)))) {
        uVar2 = 0;
        bVar6 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar6 = (uVar1 & uVar4) == 0xffffffff;
        }
        if (bVar6) {
          iVar5 = -0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        iVar5 = -0x80000000;
      }
      goto LAB_420d5e64;
    }
  }
  uVar2 = 0xffffffff;
  iVar5 = 0x7fffffff;
LAB_420d5e64:
  return CONCAT44(iVar5,uVar2);
}
