// 功能：实现 _gfortran_unpack0：处理相关业务逻辑；调用 FUN_000a23d8、FUN_0006d008、FUN_0006d4b4、FUN_0006d960、FUN_0006de24，操作全局量 DAT_000c49cc、LAB_000a26c4，按多分支选择处理路径，读写参数对象字段。
// 名称：_gfortran_unpack0
// 地址：0xa2624
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_unpack0(uint *param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint local_30 [6];

  if (DAT_000c49cc != 0) {
    FUN_000a23d8();
  }
  uVar1 = param_2[2] << 7 | (int)*(char *)((int)param_2 + 0x11) << 4;
  if (uVar1 == 0x230) {
    FUN_0006d008(param_1,param_2,param_3,param_4);
    return;
  }
  if (uVar1 < 0x231) {
    if (uVar1 == 0x120) goto LAB_000a26c4;
    if (uVar1 < 0x121) {
      if (uVar1 == 0xa0) goto switchD_000a2692_caseD_1;
      if (uVar1 == 0x110) goto LAB_000a26c4;
      if (uVar1 == 0x90) goto switchD_000a2692_caseD_1;
    }
    else if ((uVar1 - 0x210 & 0xffffffe0) == 0) goto LAB_000a2722;
  }
  else {
    if (uVar1 == 0x430) {
      FUN_0006d4b4(param_1,param_2,param_3,param_4);
      return;
    }
    if (uVar1 < 0x431) {
      if ((uVar1 - 0x410 & 0xffffffe0) == 0) goto LAB_000a26a8;
    }
    else {
      if (uVar1 == 0x440) {
        FUN_0006d960(param_1,param_2,param_3,param_4);
        return;
      }
      if (uVar1 == 0x840) {
        FUN_0006de24(param_1,param_2,param_3,param_4);
        return;
      }
    }
  }
  switch(param_1[2]) {
  case 1:
switchD_000a2692_caseD_1:
    FUN_0006bd54(param_1,param_2,param_3,param_4);
    return;
  case 2:
    if ((-1 < (int)(*param_1 << 0x1f)) && (-1 < (int)((*param_2 | param_4) << 0x1f))) {
LAB_000a26c4:
      FUN_0006c200(param_1,param_2,param_3,param_4);
      return;
    }
    break;
  case 4:
    if (((*param_1 & 3) == 0) && (((*param_2 | param_4) & 3) == 0)) {
LAB_000a2722:
      FUN_0006c6ac(param_1,param_2,param_3,param_4);
      return;
    }
    break;
  case 8:
    if (((*param_1 & 7) == 0) && (((*param_2 | param_4) & 7) == 0)) {
LAB_000a26a8:
      FUN_0006cb54(param_1,param_2,param_3,param_4);
      return;
    }
  }
  local_30[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[0] = param_4;
  FUN_000a2130(param_1,param_2,param_3,local_30,param_2[2]);
  return;
}
