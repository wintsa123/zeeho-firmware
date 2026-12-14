// 功能：实现 sqlite3_config：处理相关业务逻辑；调用 FUN_00031f9c、SBORROW4，操作全局量 DAT_000993dc、DAT_000992fc，按多分支选择处理路径，读写参数对象字段。
// 名称：sqlite3_config
// 地址：0x28404
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
sqlite3_config(undefined4 param_1,int *param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;

  if (DAT_000993dc != 0) {
    uVar4 = FUN_00031f9c(0x21be3);
    return uVar4;
  }
  uVar4 = 0;
  switch(param_1) {
  case 1:
    DAT_000992fc = 0;
    DAT_00099300 = 0;
    break;
  case 2:
    DAT_000992fc = 1;
    DAT_00099300 = 0;
    break;
  case 3:
    DAT_000992fc = 1;
    DAT_00099300 = 1;
    break;
  case 4:
    DAT_00099320 = *param_2;
    DAT_00099324 = param_2[1];
    DAT_00099328 = param_2[2];
    DAT_0009932c = param_2[3];
    DAT_00099330 = param_2[4];
    DAT_00099334 = param_2[5];
    DAT_00099338 = param_2[6];
    DAT_0009933c = param_2[7];
    break;
  case 5:
    if (DAT_00099320 == 0) {
      sqlite3_config(4,&PTR_LAB_00034908_1_000982c0);
    }
    iVar3 = DAT_0009932c;
    iVar2 = DAT_00099328;
    iVar1 = DAT_00099324;
    *param_2 = DAT_00099320;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
    iVar3 = DAT_0009933c;
    iVar2 = DAT_00099338;
    iVar1 = DAT_00099334;
    param_2[4] = DAT_00099330;
    param_2[5] = iVar1;
    param_2[6] = iVar2;
    param_2[7] = iVar3;
    break;
  case 6:
    DAT_000993b8 = param_2;
    DAT_000993bc = param_3;
    DAT_000993c0 = param_4;
    break;
  case 7:
    DAT_000993c4 = param_2;
    DAT_000993c8 = param_3;
    DAT_000993cc = param_4;
    break;
  default:
    uVar4 = 1;
    break;
  case 9:
    DAT_000992f8 = param_2;
    break;
  case 10:
    piVar5 = &DAT_00099340;
    goto LAB_0002853c;
  case 0xb:
    piVar5 = &DAT_00099350;
    iVar1 = DAT_00099340;
    iVar2 = DAT_00099344;
    iVar3 = DAT_00099348;
    iVar6 = DAT_0009934c;
    goto LAB_00028476;
  case 0xd:
    DAT_00099314 = param_2;
    DAT_00099318 = param_3;
    break;
  case 0xe:
    break;
  case 0x10:
    DAT_000993f8 = param_2;
    DAT_000993fc = param_3;
    break;
  case 0x11:
    DAT_00099304 = param_2;
    break;
  case 0x12:
    DAT_00099364 = *param_2;
    DAT_00099368 = param_2[1];
    DAT_0009936c = param_2[2];
    DAT_00099370 = param_2[3];
    param_2 = param_2 + 4;
    piVar5 = &DAT_00099374;
LAB_0002853c:
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *piVar5 = *param_2;
    piVar5[1] = iVar1;
    piVar5[2] = iVar2;
    piVar5[3] = iVar3;
    iVar1 = param_2[5];
    iVar2 = param_2[6];
    iVar3 = param_2[7];
    iVar6 = param_2[8];
    piVar5[4] = param_2[4];
    piVar5[5] = iVar1;
    piVar5[6] = iVar2;
    piVar5[7] = iVar3;
    piVar5[8] = iVar6;
    break;
  case 0x13:
    if (DAT_0009936c == 0) {
      sqlite3_config(0x12,&DAT_000982e0);
    }
    iVar3 = DAT_00099370;
    iVar2 = DAT_0009936c;
    iVar1 = DAT_00099368;
    *param_2 = DAT_00099364;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
    param_2 = param_2 + 4;
    piVar5 = &DAT_00099384;
    iVar1 = DAT_00099374;
    iVar2 = DAT_00099378;
    iVar3 = DAT_0009937c;
    iVar6 = DAT_00099380;
LAB_00028476:
    *param_2 = iVar1;
    param_2[1] = iVar2;
    param_2[2] = iVar3;
    param_2[3] = iVar6;
    iVar1 = piVar5[1];
    iVar2 = piVar5[2];
    iVar3 = piVar5[3];
    iVar6 = piVar5[4];
    param_2[4] = *piVar5;
    param_2[5] = iVar1;
    param_2[6] = iVar2;
    param_2[7] = iVar3;
    param_2[8] = iVar6;
    break;
  case 0x14:
    DAT_00099308 = param_2;
    break;
  case 0x16:
    bVar7 = param_6 == 0;
    if (param_6 == 0) {
      bVar7 = param_5 < 0x7fff0001;
    }
    if (!bVar7) {
      param_5 = 0x7fff0000;
      param_6 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
      param_3 = 0;
    }
    DAT_000993ac = param_6;
    DAT_000993a8 = param_5;
    if ((int)((param_4 - param_6) - (uint)(param_3 < param_5)) < 0 !=
        (SBORROW4(param_4,param_6) != SBORROW4(param_4 - param_6,(uint)(param_3 < param_5)))) {
      DAT_000993ac = param_4;
      DAT_000993a8 = param_3;
    }
    DAT_000993b0 = param_5;
    DAT_000993b4 = param_6;
    break;
  case 0x18:
    *param_2 = 0xa0;
    break;
  case 0x19:
    DAT_000993d8 = param_2;
    break;
  case 0x1a:
    DAT_0009931c = param_2;
  }
  return uVar4;
}
