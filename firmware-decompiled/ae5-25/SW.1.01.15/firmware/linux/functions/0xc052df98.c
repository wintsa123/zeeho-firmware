// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__muldi3
// 地址：0xc052df98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __muldi3(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = param_1 >> 0x10;
  uVar6 = param_3 >> 0x10;
  uVar3 = param_1 & ~(uVar8 << 0x10);
  uVar5 = param_3 & ~(uVar6 << 0x10);
  uVar7 = uVar3 * uVar6;
  uVar3 = uVar5 * uVar3;
  uVar5 = uVar5 * uVar8;
  uVar1 = uVar7 * 0x10000;
  uVar4 = uVar3 + uVar1;
  uVar2 = uVar5 * 0x10000;
  return CONCAT44(uVar6 * uVar8 + param_1 * param_4 + param_3 * param_2 +
                  (uVar7 >> 0x10) + (uint)CARRY4(uVar3,uVar1) +
                  (uVar5 >> 0x10) + (uint)CARRY4(uVar4,uVar2),uVar4 + uVar2);
}
