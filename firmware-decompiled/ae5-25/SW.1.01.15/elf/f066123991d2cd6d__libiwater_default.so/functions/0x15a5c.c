// 功能：实现 TEST_Transform_TypeToMatrix：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented、VectorSignedToFloat、sincosf，使用字符串 "%s( %p ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，按多分支选择处理路径。
// 名称：TEST_Transform_TypeToMatrix
// 地址：0x15a5c
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_TypeToMatrix(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  uint uVar6;
  float fVar7;
  float local_40;
  float local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  if (0xd < direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p )\n",
               "TEST_Transform_TypeToMatrix",param_1);
  }
  bVar1 = (byte)*param_1;
  bVar3 = *(byte *)((int)param_1 + 1) & 0xf;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    if (-1 < (int)((uint)bVar1 << 0x1e)) {
      uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[1] = 0;
      param_1[2] = uVar6;
      param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[5] = 0;
      param_1[6] = uVar6;
      param_1[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[8] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[8] = 0;
      param_1[9] = uVar6;
      *(byte *)param_1 = bVar1 | 2;
    }
    if (bVar3 == 4) {
      return;
    }
    if ((*direct_config & 0x10) != 0) {
      return;
    }
    if (DAT_0002b154 == '\0') {
      return;
    }
    direct_messages_unimplemented("TEST_Transform_TypeToMatrix","transform.c",0xcc);
    DAT_0002b154 = 0;
    return;
  }
  uVar2 = *(ushort *)((int)param_1 + 2);
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  if (uVar2 == 2) goto switchD_00015adc_caseD_0;
  local_38 = 0x3f800000;
  local_28 = 0x3f800000;
  if (0x30 < uVar2) {
    if (uVar2 == 0x8000) {
      if (bVar3 == 1) {
        fVar5 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
        sincosf(fVar5,&local_3c,&local_40);
        fVar5 = -local_3c;
      }
      else if (bVar3 == 2) {
        fVar5 = (float)VectorSignedFixedToFloat(param_1[1],0x20,0x10);
        sincosf(fVar5,&local_3c,&local_40);
        fVar5 = -local_3c;
      }
      else if (bVar3 == 4) {
        sincosf((float)param_1[1],&local_3c,&local_40);
        fVar5 = -local_3c;
      }
      else {
        fVar5 = 0.0;
        local_40 = 1.0;
        local_3c = fVar5;
      }
      local_38 = CONCAT44(fVar5,local_40);
      local_28 = CONCAT44(local_28._4_4_,local_40);
      local_30 = CONCAT44(local_3c,(undefined4)local_30);
      goto switchD_00015adc_caseD_0;
    }
switchD_00015adc_caseD_3:
    if (((*direct_config & 0x10) == 0) && (DAT_0002b155 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_TypeToMatrix","transform.c",0xde);
      DAT_0002b155 = '\0';
    }
    goto switchD_00015adc_caseD_0;
  }
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
    break;
  default:
    goto switchD_00015adc_caseD_3;
  case 4:
    if (bVar3 == 1) {
      uVar6 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      uVar6 = VectorSignedFixedToFloat(param_1[1],0x20,0x10);
    }
    else if (bVar3 == 4) {
      uVar6 = param_1[1];
    }
    else {
      uVar6 = 0;
    }
    local_30 = (ulonglong)uVar6;
    break;
  case 8:
    if (bVar3 == 1) {
      fVar5 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      fVar5 = (float)VectorSignedFixedToFloat(param_1[1],0x20,0x10);
    }
    else if (bVar3 == 4) {
      fVar5 = (float)param_1[1];
    }
    else {
      fVar5 = 0.0;
    }
    goto LAB_00015c62;
  case 0xc:
    if (bVar3 == 1) {
      uVar6 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      local_30 = (ulonglong)uVar6;
      fVar5 = (float)VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      fVar7 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
      local_30 = (ulonglong)(uint)(fVar7 * 1.5258789e-05);
      fVar5 = fVar5 * 1.5258789e-05;
    }
    else if (bVar3 == 4) {
      fVar5 = (float)param_1[2];
      local_30 = (ulonglong)param_1[1];
    }
    else {
      fVar5 = 0.0;
      local_30 = 0;
    }
LAB_00015c62:
    local_28 = CONCAT44(fVar5,0x3f800000);
    break;
  case 0x10:
    if (bVar3 == 1) {
      uVar6 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      uVar6 = VectorSignedFixedToFloat(param_1[1],0x20,0x10);
    }
    else if (bVar3 == 4) {
      uVar6 = param_1[1];
    }
    else {
      uVar6 = 0;
    }
    local_38 = (ulonglong)uVar6;
    break;
  case 0x20:
    if (bVar3 == 1) {
      fVar5 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      fVar5 = (float)VectorSignedFixedToFloat(param_1[1],0x20,0x10);
    }
    else if (bVar3 == 4) {
      fVar5 = (float)param_1[1];
    }
    else {
      fVar5 = 0.0;
    }
    goto LAB_00015c08;
  case 0x30:
    if (bVar3 == 1) {
      uVar6 = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      local_38 = (ulonglong)uVar6;
      fVar5 = (float)VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if (bVar3 == 2) {
      fVar7 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
      local_38 = (ulonglong)(uint)(fVar7 * 1.5258789e-05);
      fVar5 = fVar5 * 1.5258789e-05;
    }
    else if (bVar3 == 4) {
      fVar5 = (float)param_1[2];
      local_38 = (ulonglong)param_1[1];
    }
    else {
      fVar5 = 0.0;
      local_38 = 0;
    }
LAB_00015c08:
    local_28 = (ulonglong)(uint)fVar5;
  }
switchD_00015adc_caseD_0:
  iVar4 = 0;
  (*direct_memcpy)(param_1 + 1,&local_38,0x24);
  uVar6 = *param_1;
  *param_1 = *param_1 & 0xf0ff | 0x400;
  *(byte *)param_1 = (byte)uVar6 & 0xfe | 2;
  do {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %14.9f\n",iVar4,
                 param_1 + iVar4,(double)(float)(param_1 + iVar4)[1]);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  return;
}
