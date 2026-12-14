// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。
// 名称：FUN_41f21a78
// 地址：0x41f21a78
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f21a78(void)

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
  double dVar15;
  double dVar16;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return SUB84(0.375 / in_d0,0);
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar7 = -4.959498988226282;
      dVar8 = 155.94900333666612;
      dVar5 = 739.3932053204672;
      dVar4 = 757.5028348686454;
      dVar16 = 252.98154998219053;
      dVar15 = -21.371921170370406;
      dVar14 = -42.32531333728305;
      dVar12 = -19.663616264370372;
      dVar11 = -2.7522056827818746;
      dVar10 = -0.10251704260798555;
      dVar3 = 29.533362906052385;
      dVar2 = -1.7838172751095887e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = -5.078312264617666e-09;
        dVar3 = 47.66515503237295;
        dVar14 = -228.2445407376317;
        dVar5 = 5547.729097207228;
        dVar11 = -4.610115811394734;
        dVar16 = 673.8651126766997;
        dVar7 = -135.20119144430734;
        dVar15 = -219.21012847890933;
        dVar8 = 1903.119193388108;
        dVar10 = -0.10253782982083709;
        dVar12 = -57.847221656278364;
        dVar4 = 3380.1528667952634;
      }
    }
    else {
      dVar2 = -2.089799311417641e-11;
      dVar3 = 81.27655013843358;
      dVar14 = -1373.1937606550816;
      dVar5 = 49851.42709103523;
      dVar11 = -8.05644828123936;
      dVar16 = 1991.7987346048596;
      dVar7 = -4719.183547951285;
      dVar15 = -2612.4444045321566;
      dVar8 = 27948.075163891812;
      dVar10 = -0.10253905024137543;
      dVar12 = -183.66960747488838;
      dVar4 = 17468.48519249089;
    }
  }
  else {
    dVar2 = 0.0;
    dVar3 = 161.3953697007229;
    dVar14 = -11849.806670242959;
    dVar5 = 719657.7236832409;
    dVar11 = -16.271753454459;
    dVar16 = 7825.385999233485;
    dVar7 = -294490.26430383464;
    dVar15 = -48438.512428575035;
    dVar8 = 666601.2326177764;
    dVar10 = -0.10253906249999271;
    dVar12 = -759.6017225139501;
    dVar4 = 133875.33628724958;
  }
  dVar13 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar13 * dVar13;
  dVar6 = dVar9 * dVar9;
  return SUB84(((dVar2 + dVar13 * dVar10 + (dVar11 + dVar13 * dVar12) * dVar9 +
                (dVar14 + dVar13 * dVar15) * dVar6) /
                (dVar3 * dVar13 + 1.0 + (dVar16 + dVar13 * dVar4) * dVar9 +
                 (dVar5 + dVar13 * dVar8) * dVar6 + dVar9 * dVar6 * dVar7) + 0.375) / in_d0,0);
}
