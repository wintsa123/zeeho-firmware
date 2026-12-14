// 功能：实现 __gnu_satfracthada2：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d5cba，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthada2
// 地址：0x420d5c90
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfracthada2(short param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x18 | uVar2 >> 8;
  uVar2 = uVar2 << 0x18 | uVar2 >> 8;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 8;
    iVar3 = uVar1 << 0x18;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        bVar7 = iVar5 == 0;
        if (-1 < iVar5) {
          bVar7 = (uVar2 & uVar4) == 0xffffffff;
        }
        if (bVar7) {
          iVar5 = -0x80000000;
          iVar3 = 0;
        }
      }
      else {
        iVar5 = -0x80000000;
        iVar3 = 0;
      }
      goto LAB_420d5cba;
    }
  }
  iVar5 = 0x7fffffff;
  iVar3 = -1;
LAB_420d5cba:
  return CONCAT44(iVar5,iVar3);
}
