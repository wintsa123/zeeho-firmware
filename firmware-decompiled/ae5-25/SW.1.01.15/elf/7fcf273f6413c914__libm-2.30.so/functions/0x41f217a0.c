// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。
// 名称：FUN_41f217a0
// 地址：0x41f217a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f217a0(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return 0;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar8 = 8.364638933716183;
      dVar4 = 117.6793732871471;
      dVar5 = 232.2764690571628;
      dVar6 = 125.29022716840275;
      dVar14 = 5.073523125888185;
      dVar13 = 17.693971127168773;
      dVar12 = 12.242610914826123;
      dVar7 = 2.368514966676088;
      dVar11 = 0.11717621946268335;
      dVar10 = 21.43648593638214;
      dVar2 = 1.0771083010687374e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = 3.025039161373736e-09;
        dVar4 = 890.8113463982564;
        dVar13 = 91.05501107507813;
        dVar6 = 336.76245874782575;
        dVar7 = 3.9329775003331564;
        dVar8 = 103.78793243963928;
        dVar14 = 48.55906851973649;
        dVar10 = 34.79130950012515;
        dVar5 = 1046.8713997577513;
        dVar11 = 0.11718686556725359;
        dVar12 = 35.11940355916369;
      }
    }
    else {
      dVar2 = 1.3199051955624352e-11;
      dVar4 = 7844.690317495512;
      dVar13 = 517.6361395331998;
      dVar6 = 991.4014187336144;
      dVar7 = 6.802751278684329;
      dVar8 = 1504.0468881036106;
      dVar14 = 528.7152013633375;
      dVar10 = 59.28059872211313;
      dVar5 = 5353.26695291488;
      dVar11 = 0.1171874931906141;
      dVar12 = 108.30818299018911;
    }
  }
  else {
    dVar2 = 0.0;
    dVar4 = 97602.79359349508;
    dVar13 = 3874.7453891396053;
    dVar6 = 3650.9308342085346;
    dVar7 = 13.239480659307358;
    dVar8 = 30804.27206278888;
    dVar14 = 7914.479540318917;
    dVar10 = 114.20737037567841;
    dVar5 = 36956.206026903346;
    dVar11 = 0.11718749999998865;
    dVar12 = 412.05185430737856;
  }
  dVar3 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar3 * dVar3;
  return SUB84((dVar2 + dVar3 * dVar11 + (dVar7 + dVar3 * dVar12) * dVar9 +
               (dVar13 + dVar3 * dVar14) * dVar9 * dVar9) /
               (dVar10 * dVar3 + 1.0 + (dVar6 + dVar3 * dVar5) * dVar9 +
               (dVar4 + dVar3 * dVar8) * dVar9 * dVar9) + 1.0,0);
}
