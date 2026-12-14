// 功能：解析 JSON 数值：复制数字字符后用 strtod 转换，写入 valuedouble/type=8/valueint，溢出时保存字符串并推进扫描偏移
// 名称：FUN_0031a32c
// 地址：0x31a32c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031a32c(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  double dVar3;
  char acStack_60 [64];
  char *local_20;
  char local_19;
  undefined8 local_18;
  uint local_10;
  char local_9;

  local_18 = 0.0;
  local_20 = (char *)0x0;
  local_19 = FUN_0031a31c();
  local_9 = '\x01';
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    for (local_10 = 0;
        ((local_10 < 0x3f && (param_2 != (int *)0x0)) && (param_2[2] + local_10 < (uint)param_2[1]))
        ; local_10 = local_10 + 1) {
      bVar1 = *(byte *)(local_10 + param_2[2] + *param_2);
      if (bVar1 < 0x46) {
        if (bVar1 < 0x2b) break;
        switch(bVar1) {
        case 0x2b:
        case 0x2d:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          acStack_60[local_10] = *(char *)(local_10 + param_2[2] + *param_2);
          break;
        default:
          goto LAB_0031a490;
        case 0x2e:
          acStack_60[local_10] = local_19;
          local_9 = '\0';
          break;
        case 0x45:
          goto switchD_0031a3b6_caseD_45;
        }
      }
      else {
        if (bVar1 != 0x65) break;
switchD_0031a3b6_caseD_45:
        acStack_60[local_10] = *(char *)(local_10 + param_2[2] + *param_2);
        local_9 = '\0';
      }
    }
LAB_0031a490:
    acStack_60[local_10] = '\0';
    dVar3 = strtod(acStack_60,&local_20);
    if (local_20 == acStack_60) {
      uVar2 = 0;
    }
    else {
      local_18._0_4_ = SUB84(dVar3,0);
      local_18._4_4_ = (undefined4)((ulonglong)dVar3 >> 0x20);
      *(undefined4 *)(param_1 + 0x18) = (undefined4)local_18;
      *(undefined4 *)(param_1 + 0x1c) = local_18._4_4_;
      local_18 = dVar3;
      if ((local_9 != '\0') && ((2147483647.0 < dVar3 || (dVar3 < -2147483648.0)))) {
        uVar2 = FUN_0031a112(acStack_60,&DAT_00671560);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
      }
      if (local_18 < 2147483647.0) {
        if (-2147483648.0 < local_18) {
          *(int *)(param_1 + 0x14) = (int)(longlong)local_18;
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      }
      *(undefined4 *)(param_1 + 0xc) = 8;
      param_2[2] = (int)(local_20 + (param_2[2] - (int)acStack_60));
      uVar2 = 1;
    }
  }
  return uVar2;
}
