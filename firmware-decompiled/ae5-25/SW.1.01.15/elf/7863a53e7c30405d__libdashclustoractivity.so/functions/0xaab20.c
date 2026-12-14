// 功能：初始化辅助代码片段（反编译严重失真、指令地址重叠）：内含 iostream 初始化、std::string::append 及 __aeabi_atexit 注册；可见对全局 Init 对象与字符串对象的构造和退出清理登记。
// 名称：FUN_000aab20
// 地址：0xaab20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x000aac0e) overlaps instruction at (ram,0x000aac0c)
    */

void FUN_000aab20(undefined4 param_1,code *param_2,code *param_3,code *param_4)

{
  uint uVar1;
  Init *pIVar2;
  code *pcVar3;
  code *pcVar4;
  Init *unaff_r4;
  code *unaff_r5;
  int unaff_r6;
  code *pcVar5;
  code *unaff_r7;
  code **ppcVar6;
  code *unaff_lr;
  bool bVar7;
  bool bVar8;
  code **ppcVar9;
  undefined8 uVar10;
  undefined8 in_d7;
  undefined8 unaff_d10;
  code *pcStack_2c;
  code *pcStack_28;
  code *pcStack_1c;

  ppcVar9 = (code **)((int)register0x00000054 + -0xc);
  *(char *)(unaff_r6 + 0x1b) = (char)unaff_r6;
  pcVar5 = (code *)(unaff_r6 + 0xd8);
  pcVar3 = param_2;
  pcVar4 = param_3;
  if (unaff_r4 == (Init *)0x0) {
LAB_000aabaa:
    bVar7 = ((uint)pcVar3 & 0x1000000) != 0;
    uVar1 = (int)pcVar3 << 8;
    bVar8 = uVar1 == 0;
LAB_000aabac:
    if (!bVar7 || bVar8) {
      std::__cxx11::string::append((char *)(uVar1 + 0xaaaf2),(uint)pcVar3);
      std::__cxx11::string::append((string *)&DAT_02135e60);
      __aeabi_atexit(&DAT_02135e60,unaff_r5,&DAT_02135d08);
      return;
    }
LAB_000aabae:
    ppcVar6 = ppcVar9;
    param_2 = pcVar3;
    if (pcVar5 == (code *)0x0) goto LAB_000aac0c_2;
    pIVar2 = (Init *)0x0;
    if (((uint)pcVar3 & 0xffffff) == 0) goto LAB_000aac18;
    pIVar2 = unaff_r4;
    if ((pcVar4 == (code *)0x0) || (pIVar2 = (Init *)0x0, ((uint)pcVar3 & 0xffffff) == 0))
    goto LAB_000aac16;
    if (pcVar4 == (code *)0x0) {
      ppcVar6[-1] = unaff_lr;
      ppcVar6[-2] = pcVar3;
      ppcVar6[-3] = (code *)unaff_r4;
      ppcVar6[-4] = (code *)0x0;
      ppcVar6[-5] = pcVar3;
      ppcVar9 = ppcVar6 + -6;
      *ppcVar9 = (code *)((int)pcVar3 << 8);
      unaff_r4 = (Init *)&PNG_0208b5fc.field_0x472;
      unaff_r5 = (code *)&PNG_02072abf.field_0x14935;
LAB_000aac06:
      unaff_r4 = unaff_r4 + 0xaac0a;
      std::ios_base::Init::Init(unaff_r4);
      param_4 = (code *)0x36d8;
      pcVar3 = unaff_r5 + 0xaac0c;
      ppcVar6 = ppcVar9;
      goto code_r0x000aac12;
    }
    pIVar2 = (Init *)0x0;
    if (((uint)pcVar3 & 0xffffff) != 0) {
      ppcVar6[-1] = unaff_lr;
      ppcVar6[-2] = pcVar3;
      ppcVar6[-3] = (code *)unaff_r4;
      ppcVar6[-4] = pcVar4;
      ppcVar6[-5] = pcVar3;
      ppcVar6[-6] = (code *)((int)pcVar3 << 8);
      std::ios_base::Init::Init((Init *)&DAT_02135ea8);
      pIVar2 = (Init *)&DAT_02135ea8;
      param_4 = std::ios_base::Init::~Init;
      pcVar4 = (code *)&DAT_02135d08;
      ppcVar6[-5] = std::ios_base::Init::~Init;
      goto LAB_000a4a3c;
    }
  }
  else {
    bVar7 = ((uint)param_2 & 0x1000000) != 0;
    bVar8 = (int)param_2 << 8 == 0;
    uVar1 = (uint)unaff_r5 | ~(uint)ppcVar9;
    if ((int)param_2 << 8 < 0 != SCARRY4(unaff_r6,0xd8)) goto LAB_000aabac;
    pcVar5 = (code *)(unaff_r6 + 0x11c);
    ppcVar9 = &pcStack_1c;
    pcStack_1c = param_4;
    if (((uint)param_2 & 0xffffff) == 0) goto LAB_000aabae;
    ppcVar6 = &pcStack_2c;
    *(int *)(unaff_r7 + 0x6c) = (int)param_2 << 8;
    *(code **)(param_2 + 0x6c) = param_2;
    do {
      ppcVar6[-1] = unaff_r7;
      ppcVar6[-2] = param_2;
      ppcVar6[-3] = (code *)unaff_r4;
      ppcVar9 = ppcVar6 + -4;
      *ppcVar9 = param_4;
      bVar7 = ((uint)param_2 & 0x1000000) != 0;
      uVar1 = (int)param_2 << 8;
      bVar8 = uVar1 == 0;
      unaff_r5 = param_2;
      pcVar5 = param_2;
      pcStack_2c = param_2;
      pcStack_28 = param_3;
      if (unaff_r4 == (Init *)0x0) goto LAB_000aabac;
      ppcVar6[-5] = unaff_r7;
      ppcVar6[-6] = param_2;
      ppcVar6[-7] = pcVar4;
      ppcVar6[-8] = param_2;
      param_4 = ppcVar6[-8];
      unaff_r5 = ppcVar6[-7];
      *(code **)(pcVar4 + 0x68) = param_2;
      ppcVar6[-6] = param_2;
      ppcVar6[-7] = unaff_r5;
      ppcVar6[-8] = (code *)unaff_r4;
      ppcVar6[-9] = param_4;
      ppcVar6[-10] = pcVar4;
      ppcVar6[-0xb] = param_2;
      ppcVar9 = ppcVar6 + -0xb;
      if (unaff_r4 == (Init *)0x0) goto LAB_000aabae;
      ppcVar6[-0xc] = param_2;
      ppcVar6[-0xd] = (code *)unaff_r4;
      ppcVar6[-0xe] = pcVar4;
      ppcVar6[-0xf] = param_2;
      pcVar5 = param_2 + -0x1da;
      ppcVar6[-0x10] = unaff_r5;
      ppcVar9 = ppcVar6 + -0x11;
      *ppcVar9 = (code *)unaff_r4;
      if (pcVar5 == (code *)0x0) goto LAB_000aac06;
      if ((int)param_2 << 8 < 0 == SBORROW4((int)(param_2 + -0x146),0x94)) goto LAB_000aabaa;
      unaff_r5 = param_2;
      if ((int)param_2 < 0 == SBORROW4((int)(param_2 + -0x146),0x94)) goto LAB_000aabaa;
      ppcVar6[-0x12] = (code *)unaff_r4;
      ppcVar6[-0x13] = param_4;
      ppcVar6 = ppcVar6 + -0x14;
      *ppcVar6 = param_2;
      pcVar4 = (code *)(int)(char)pcVar5;
      pIVar2 = (Init *)((int)param_2 << 8);
      if (unaff_r4 == (Init *)0x0) goto LAB_000aac18;
      pIVar2 = unaff_r4;
      if (unaff_r4 == (Init *)0x0) goto LAB_000aac16;
      unaff_r7 = param_2;
    } while (((uint)param_2 & 0x1000000) == 0 || ((uint)param_2 & 0xffffff) == 0);
    pcVar3 = param_2 + -0x14;
    ppcVar9 = ppcVar6;
    if (pcVar5 != (code *)0x0) goto LAB_000aabaa;
LAB_000aac0c_2:
    uVar10 = VectorDoubleMultiplyHighHalf(unaff_d10,in_d7,2,0);
    SatQ(uVar10,2,0);
    pcVar3 = param_2;
code_r0x000aac12:
    pcVar4 = (code *)&PNG_02072abf.field_0x1862d;
    pIVar2 = unaff_r4;
LAB_000aac16:
    param_4 = *(code **)(param_4 + (int)pcVar3);
LAB_000aac18:
    pcVar4 = pcVar4 + 0xaac1c;
  }
  *(code **)((int)ppcVar6 + 4) = param_4;
LAB_000a4a3c:
  __aeabi_atexit(pIVar2,param_4,pcVar4);
  return;
}
