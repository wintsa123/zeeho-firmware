// 功能：解析 JSON 数值：最多收集 63 个数字/符号/小数/指数字符，调用 strtod 并更新解析偏移，写入双精度值、截断到 int 范围并标记类型 8
// 名称：FUN_00573b2c
// 地址：0x573b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00573b2c(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  double dVar3;
  char acStack_60 [64];
  char *local_20;
  char local_19;
  undefined8 local_18;
  uint local_c;

  local_18 = 0;
  local_20 = (char *)0x0;
  local_19 = FUN_00573b1c();
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    local_c = 0;
    while( true ) {
      if (((0x3e < local_c) || (param_2 == (int *)0x0)) ||
         ((uint)param_2[1] <= param_2[2] + local_c)) goto LAB_00573c5c;
      bVar1 = *(byte *)(local_c + param_2[2] + *param_2);
      if (bVar1 < 0x46) break;
      if (bVar1 != 0x65) goto code_r0x00573c58;
switchD_00573b92_caseD_2b:
      acStack_60[local_c] = *(char *)(local_c + param_2[2] + *param_2);
LAB_00573c32:
      local_c = local_c + 1;
    }
    if (0x2a < bVar1) {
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
      case 0x45:
        goto switchD_00573b92_caseD_2b;
      case 0x2e:
        acStack_60[local_c] = local_19;
        goto LAB_00573c32;
      }
    }
code_r0x00573c58:
LAB_00573c5c:
    acStack_60[local_c] = '\0';
    dVar3 = strtod(acStack_60,&local_20);
    if (local_20 == acStack_60) {
      uVar2 = 0;
    }
    else {
      local_18._0_4_ = SUB84(dVar3,0);
      local_18._4_4_ = (undefined4)((ulonglong)dVar3 >> 0x20);
      *(undefined4 *)(param_1 + 0x18) = (undefined4)local_18;
      *(undefined4 *)(param_1 + 0x1c) = local_18._4_4_;
      if (dVar3 < 2147483647.0) {
        if (-2147483648.0 < dVar3) {
          *(int *)(param_1 + 0x14) = (int)(longlong)dVar3;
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
