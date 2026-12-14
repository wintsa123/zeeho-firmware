// 功能：实现 __gnu_satfracthqda：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d58a2，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthqda
// 地址：0x420d5878
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfracthqda(short param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = (uint)param_1;
  uVar2 = (int)uVar1 >> 0x1f;
  uVar4 = uVar2 << 0x10 | uVar2 >> 0x10;
  uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
  if ((int)uVar4 < (int)(uint)(uVar2 == 0)) {
    uVar6 = uVar1 >> 0x1f;
    iVar5 = (int)uVar1 >> 0x10;
    iVar3 = uVar1 << 0x10;
    if (uVar2 != 0 || uVar4 != 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if ((int)((uVar4 + 1) - (uint)(uVar2 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar4,-1) != SBORROW4(uVar4 + 1,(uint)(uVar2 != 0xffffffff)))) {
        return 0x8000000000000000;
      }
      if ((uVar2 & uVar4) == 0xffffffff) {
        uVar1 = iVar5 + 1U & 1;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        return 0x8000000000000000;
      }
      goto LAB_420d58a2;
    }
  }
  iVar3 = -1;
  iVar5 = 0x7fffffff;
LAB_420d58a2:
  return CONCAT44(iVar5,iVar3);
}
