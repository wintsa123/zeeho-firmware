// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。
// 名称：FUN_41f21058
// 地址：0x41f21058
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f21058(void)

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
    return SUB84(-0.125 / in_d0,0);
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar7 = -5.3109549388266695;
      dVar8 = 212.66638851179883;
      dVar5 = 882.9358451124886;
      dVar4 = 844.7837575953201;
      dVar16 = 269.34811860804984;
      dVar15 = 16.252707571092927;
      dVar14 = 31.666231750478154;
      dVar12 = 14.495602934788574;
      dVar11 = 1.99819174093816;
      dVar10 = 0.07322342659630793;
      dVar3 = 30.36558483552192;
      dVar2 = 1.5044444488698327e-07;
      if (0x4006db6c < uVar1) {
        dVar2 = 4.377410140897386e-09;
        dVar3 = 48.75887297245872;
        dVar14 = 170.8080913405656;
        dVar5 = 6460.425167525689;
        dVar11 = 3.344231375161707;
        dVar16 = 709.689221056606;
        dVar7 = -149.2474518361564;
        dVar15 = 166.73394869665117;
        dVar8 = 2516.3336892036896;
        dVar10 = 0.07324111800429114;
        dVar12 = 42.621844074541265;
        dVar4 = 3704.1482262011136;
      }
    }
    else {
      dVar2 = 1.8408596359451553e-11;
      dVar3 = 82.77661022365378;
      dVar14 = 1027.243765961641;
      dVar5 = 56751.11228949473;
      dVar11 = 5.8356350896205695;
      dVar16 = 2077.81416421393;
      dVar7 = -5354.342756019448;
      dVar15 = 1989.9778586460538;
      dVar8 = 35976.75384251145;
      dVar10 = 0.07324217666126848;
      dVar12 = 135.11157728644983;
      dVar4 = 18847.28877857181;
    }
  }
  else {
    dVar2 = 0.0;
    dVar3 = 163.77602689568982;
    dVar14 = 8859.197207564686;
    dVar5 = 803309.2571195144;
    dVar11 = 11.76820646822527;
    dVar16 = 8098.344946564498;
    dVar7 = -343899.2935378666;
    dVar15 = 37014.62677768878;
    dVar8 = 840501.5798190605;
    dVar10 = 0.0732421874999935;
    dVar12 = 557.6733802564019;
    dVar4 = 142538.29141912048;
  }
  dVar13 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar13 * dVar13;
  dVar6 = dVar9 * dVar9;
  return SUB84(((dVar2 + dVar13 * dVar10 + (dVar11 + dVar13 * dVar12) * dVar9 +
                (dVar14 + dVar13 * dVar15) * dVar6) /
                (dVar3 * dVar13 + 1.0 + (dVar16 + dVar13 * dVar4) * dVar9 +
                 (dVar5 + dVar13 * dVar8) * dVar6 + dVar9 * dVar6 * dVar7) - 0.125) / in_d0,0);
}
