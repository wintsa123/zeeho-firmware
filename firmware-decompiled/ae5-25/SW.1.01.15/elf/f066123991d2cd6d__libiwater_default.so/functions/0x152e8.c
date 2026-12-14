// 功能：实现 TEST_Transform_TypeToMatrix_16_16：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented、VectorFloatToSignedFixed、VectorSignedToFloat，使用字符串 "%s( %p ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，按多分支选择处理路径。
// 名称：TEST_Transform_TypeToMatrix_16_16
// 地址：0x152e8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_TypeToMatrix_16_16(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_fpscr;
  float __x;
  float local_48;
  float local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;

  if (0xd < direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p )\n",
               "TEST_Transform_TypeToMatrix_16_16",param_1);
  }
  bVar1 = (byte)*param_1;
  bVar6 = *(byte *)((int)param_1 + 1) & 0xf;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    if (-1 < (int)((uint)bVar1 << 0x1e)) {
      uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[1] = 0;
      param_1[2] = uVar5;
      param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[5] = 0;
      param_1[6] = uVar5;
      param_1[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[8] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[8] = 0;
      param_1[9] = uVar5;
      *(byte *)param_1 = bVar1 | 2;
    }
    if (bVar6 == 2) {
      return;
    }
    if ((*direct_config & 0x10) != 0) {
      return;
    }
    if (DAT_0002b150 == '\0') {
      return;
    }
    direct_messages_unimplemented("TEST_Transform_TypeToMatrix_16_16","transform.c",0x4a);
    DAT_0002b150 = 0;
    return;
  }
  uVar2 = *(ushort *)((int)param_1 + 2);
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  uStack_2c = uStack_3c;
  if (uVar2 == 2) goto switchD_00015368_caseD_0;
  uVar5 = 0x10000;
  local_40 = 0x10000;
  local_30 = 0x10000;
  if (uVar2 < 0x31) {
    switch(uVar2) {
    case 0:
    case 1:
    case 2:
      break;
    default:
switchD_00015368_caseD_3:
      if ((*direct_config & 0x10) == 0) {
        if (DAT_0002b151 != '\0') {
          direct_messages_unimplemented("TEST_Transform_TypeToMatrix_16_16","transform.c",0x5c);
          DAT_0002b151 = '\0';
        }
      }
      break;
    case 4:
      if (bVar6 == 1) {
        local_38 = param_1[1] << 0x10;
      }
      else if (bVar6 == 2) {
        local_38 = param_1[1];
      }
      else if (bVar6 == 4) {
        local_38 = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        local_38 = 0;
      }
      break;
    case 8:
      if (bVar6 == 1) {
        uStack_2c = param_1[1] << 0x10;
      }
      else if (bVar6 == 2) {
        uStack_2c = param_1[1];
      }
      else if (bVar6 == 4) {
        uStack_2c = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        uStack_2c = 0;
      }
      break;
    case 0xc:
      if (bVar6 == 1) {
        local_38 = param_1[1] << 0x10;
        uStack_2c = param_1[2] << 0x10;
      }
      else if (bVar6 == 2) {
        local_38 = param_1[1];
        uStack_2c = param_1[2];
      }
      else if (bVar6 == 4) {
        uStack_2c = VectorFloatToSignedFixed(param_1[2],0x20,0x10);
        local_38 = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        uStack_2c = 0;
        local_38 = 0;
      }
      break;
    case 0x10:
      if (bVar6 == 1) {
        local_40 = param_1[1] << 0x10;
      }
      else if (bVar6 == 2) {
        local_40 = param_1[1];
      }
      else if (bVar6 == 4) {
        local_40 = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        local_40 = 0;
      }
      break;
    case 0x20:
      if (bVar6 == 1) {
        local_30 = param_1[1] << 0x10;
      }
      else if (bVar6 == 2) {
        local_30 = param_1[1];
      }
      else if (bVar6 == 4) {
        local_30 = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        local_30 = 0;
      }
      break;
    case 0x30:
      if (bVar6 == 1) {
        local_40 = param_1[1] << 0x10;
        local_30 = param_1[2] << 0x10;
      }
      else if (bVar6 == 2) {
        local_40 = param_1[1];
        local_30 = param_1[2];
      }
      else if (bVar6 == 4) {
        local_30 = VectorFloatToSignedFixed(param_1[2],0x20,0x10);
        local_40 = VectorFloatToSignedFixed(param_1[1],0x20,0x10);
      }
      else {
        local_30 = 0;
        local_40 = 0;
      }
    }
    goto switchD_00015368_caseD_0;
  }
  if (uVar2 != 0x8000) goto switchD_00015368_caseD_3;
  if (bVar6 == 1) {
    __x = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
LAB_0001563c:
    sincosf(__x,&local_44,&local_48);
    local_34 = VectorFloatToSignedFixed(local_44,0x20,0x10);
    uVar5 = VectorFloatToSignedFixed(local_48,0x20,0x10);
    uStack_3c = -local_34;
  }
  else {
    if (bVar6 == 2) {
      __x = (float)VectorSignedFixedToFloat(param_1[1],0x20,0x10);
      goto LAB_0001563c;
    }
    if (bVar6 == 4) {
      __x = (float)param_1[1];
      goto LAB_0001563c;
    }
    uStack_3c = 0;
    local_34 = uStack_3c;
  }
  local_40 = uVar5;
  local_30 = uVar5;
switchD_00015368_caseD_0:
  iVar7 = 0;
  (*direct_memcpy)(param_1 + 1,&local_40,0x24);
  uVar5 = *param_1;
  *param_1 = *param_1 & 0xf0ff | 0x200;
  *(byte *)param_1 = (byte)uVar5 & 0xfe | 2;
  do {
    if (0xd < direct_config[1]) {
      uVar5 = (param_1 + 1)[iVar7];
      uVar8 = 0x2d;
      iVar9 = (int)uVar5 >> 0x10;
      if ((int)uVar5 < 1) {
        iVar9 = (int)-uVar5 >> 0x10;
        if (uVar5 == 0) goto LAB_00015438;
        lVar3 = (longlong)(int)(-uVar5 & 0xffff) * 99999;
        uVar4 = FUN_00019b58((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xffff,0);
      }
      else {
        uVar8 = 0x20;
LAB_00015438:
        lVar3 = (longlong)(int)(uVar5 & 0xffff) * 99999;
        uVar4 = FUN_00019b58((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xffff,0);
      }
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %c%4d.%05u\n",iVar7,
                 uVar8,iVar9,uVar4);
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 6) {
      return;
    }
  } while( true );
}
