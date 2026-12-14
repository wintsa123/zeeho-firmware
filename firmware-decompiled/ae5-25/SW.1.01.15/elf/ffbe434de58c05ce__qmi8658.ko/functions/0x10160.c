// 功能：实现 qmi8658_read_gyro_xyz：查询、读取或获取所需数据；调用 qmi8658_read_reg、__aeabi_idiv，操作全局量 DAT_00013684、DAT_00013688，读写参数对象字段，返回处理结果。
// 名称：qmi8658_read_gyro_xyz
// 地址：0x10160
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_read_gyro_xyz(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  int local_20;
  int local_1c;

  uVar4 = qmi8658_read_reg(0x3b,&local_24,6);
  iVar3 = _LANCHOR1;
  iVar1 = (int)(short)local_20;
  iVar2 = (int)local_24._2_2_;
  (&local_24)[DAT_00013684._3_1_] = (int)(short)(char)DAT_00013684 * (int)(short)local_24;
  (&local_24)[(byte)DAT_00013688] = (short)DAT_00013684._1_1_ * iVar2;
  (&local_24)[DAT_00013688._1_1_] = (short)DAT_00013684._2_1_ * iVar1;
  uVar5 = __aeabi_idiv(local_24 * *(short *)(_LANCHOR1 + 0x24a),(int)*(short *)(_LANCHOR1 + 0x248));
  *param_1 = uVar5;
  uVar5 = __aeabi_idiv(local_20 * *(short *)(iVar3 + 0x24a),(int)*(short *)(iVar3 + 0x248));
  param_1[1] = uVar5;
  uVar5 = __aeabi_idiv(local_1c * *(short *)(iVar3 + 0x24a),(int)*(short *)(iVar3 + 0x248));
  param_1[2] = uVar5;
  return uVar4;
}
