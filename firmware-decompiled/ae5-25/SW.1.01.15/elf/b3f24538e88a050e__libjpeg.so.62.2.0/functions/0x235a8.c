// 功能：实现 jpeg_consume_input：处理相关业务逻辑；操作全局量 LAB_0002362c、LAB_00023706，按多分支选择处理路径，读写参数对象字段，使用常量 0x000235d2、0xffffffff、0x3ff00000。
// 名称：jpeg_consume_input
// 地址：0x235a8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jpeg_consume_input(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_1[5];
  switch(iVar1) {
  case 200:
    break;
  case 0xc9:
    goto switchD_000235b8_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x000235d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)param_1[0x6d])();
    return iVar1;
  default:
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)();
    return 0;
  }
  (**(code **)(param_1[0x6d] + 4))();
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[5] = 0xc9;
switchD_000235b8_caseD_c9:
  iVar1 = (**(code **)param_1[0x6d])(param_1);
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = param_1[9];
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if ((param_1[0x49] == 0) || (uVar3 = (uint)*(byte *)(param_1 + 0x4a), uVar3 == 0)) {
        param_1[10] = 4;
      }
      else {
        if (uVar3 != 2) {
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0x14) = 0x72;
          *(uint *)(iVar1 + 0x18) = uVar3;
          (**(code **)(iVar1 + 4))(param_1,0xffffffff);
        }
        param_1[10] = 5;
      }
      param_1[0xb] = 4;
    }
    else if (iVar1 == 1) {
      param_1[10] = 1;
      param_1[0xb] = 1;
    }
    else {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    goto LAB_0002362c;
  }
  if (param_1[0x46] == 0) {
    if (param_1[0x49] == 0) {
      piVar4 = (int *)param_1[0x36];
      iVar6 = *piVar4;
      iVar1 = piVar4[0x15];
      iVar7 = piVar4[0x2a];
      if (iVar6 == 1 && iVar1 == 2) {
        if (iVar7 == 3) goto LAB_00023706;
      }
      else if (iVar7 == 0x42 && (iVar6 == 0x52 && iVar1 == 0x47)) goto LAB_0002372a;
      iVar5 = *param_1;
      *(int *)(iVar5 + 0x18) = iVar6;
      *(int *)(iVar5 + 0x1c) = iVar1;
      *(int *)(iVar5 + 0x20) = iVar7;
      *(undefined4 *)(iVar5 + 0x14) = 0x6f;
      (**(code **)(iVar5 + 4))(param_1,1);
      goto LAB_00023706;
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x4a);
    if (uVar3 == 0) {
LAB_0002372a:
      param_1[10] = 2;
    }
    else {
      if (uVar3 != 1) {
        iVar1 = *param_1;
        *(undefined4 *)(iVar1 + 0x14) = 0x72;
        *(uint *)(iVar1 + 0x18) = uVar3;
        (**(code **)(iVar1 + 4))(param_1,0xffffffff);
      }
      param_1[10] = 3;
    }
  }
  else {
LAB_00023706:
    param_1[10] = 3;
  }
  param_1[0xb] = 2;
LAB_0002362c:
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x16] = 2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x22] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0x17] = 1;
  param_1[0x18] = 0x100;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[5] = 0xca;
  return 1;
}
