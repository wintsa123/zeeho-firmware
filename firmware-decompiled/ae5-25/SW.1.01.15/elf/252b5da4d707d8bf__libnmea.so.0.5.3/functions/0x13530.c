// 功能：实现 nmea_move_horz：复制、移动或整理数据；调用 sincos、nmea_degree2radian、asin、sin、atan2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nmea_move_horz
// 地址：0x13530
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_move_horz(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double dVar5;
  double dVar6;
  double in_d1;
  double dVar7;
  double local_58;
  double local_50;

  sincos(*param_1,&local_50,&local_58);
  dVar2 = local_50;
  dVar6 = local_58;
  dVar7 = param_1[1];
  sincos(in_d1 / 6378.0,&local_50,&local_58);
  dVar3 = local_50;
  dVar1 = local_58;
  uVar4 = nmea_degree2radian();
  sincos((double)CONCAT44(extraout_s1,uVar4),&local_50,&local_58);
  dVar5 = asin(dVar2 * dVar1 + dVar6 * dVar3 * local_58);
  *param_2 = dVar5;
  dVar5 = sin(dVar5);
  dVar6 = atan2(local_50 * dVar3 * dVar6,dVar1 - dVar2 * dVar5);
  param_2[1] = dVar6 + dVar7;
  if (NAN(dVar6 + dVar7) || NAN(*param_2)) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    return 0;
  }
  return 1;
}
