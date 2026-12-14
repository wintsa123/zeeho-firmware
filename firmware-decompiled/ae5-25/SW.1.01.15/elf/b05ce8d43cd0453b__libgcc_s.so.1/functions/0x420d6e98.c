// 功能：实现 __gnu_satfractsida：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d6ec0，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsida
// 地址：0x420d6e98
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsida(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = (int)param_1 >> 0x1f;
  uVar2 = uVar5 << 0x1f | uVar5 >> 1;
  uVar5 = uVar5 << 0x1f | uVar5 >> 1;
  if ((int)uVar2 < (int)(uint)(uVar5 == 0)) {
    uVar4 = param_1 >> 0x1f;
    iVar3 = (int)param_1 >> 1;
    iVar1 = param_1 << 0x1f;
    if (uVar5 != 0 || uVar2 != 0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((int)((uVar2 + 1) - (uint)(uVar5 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar5 != 0xffffffff)))) {
        bVar6 = iVar3 == 0;
        if (-1 < iVar3) {
          bVar6 = (uVar5 & uVar2) == 0xffffffff;
        }
        if (bVar6) {
          iVar3 = -0x80000000;
          iVar1 = 0;
        }
      }
      else {
        iVar3 = -0x80000000;
        iVar1 = 0;
      }
      goto LAB_420d6ec0;
    }
  }
  iVar3 = 0x7fffffff;
  iVar1 = -1;
LAB_420d6ec0:
  return CONCAT44(iVar3,iVar1);
}
