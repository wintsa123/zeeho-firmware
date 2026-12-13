// 功能：ECSDKFrameContext：初始化 CarDesc。
// 名称：initCarDesc
// 地址：0x5c988
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ECSDKFrameWork::ECSDKFrameContext::initCarDesc(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::initCarDesc(ECSDKFrameContext *this,Value *param_1)

{
  ECSDKFrameContext *__s;
  bool bVar1;
  ECSDKFrameContext EVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint *puVar8;
  ECSDKFrameContext local_18f;
  ECSDKFrameContext local_18e;
  ECSDKFrameContext local_18d;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  undefined1 *local_178;
  uint local_174;
  undefined1 local_170 [16];
  uint *local_160;
  uint local_15c;
  uint local_158 [4];
  undefined1 *local_148;
  uint local_144;
  undefined1 local_140 [16];
  undefined1 *local_130;
  uint local_12c;
  undefined1 local_128 [16];
  undefined1 *local_118;
  uint local_114;
  undefined1 local_110 [16];
  undefined1 *local_100;
  uint local_fc;
  undefined1 local_f8 [16];
  undefined1 *local_e8;
  uint local_e4;
  undefined1 local_e0 [16];
  undefined1 *local_d0;
  uint local_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  uint local_b4;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  uint *local_88;
  int local_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *local_70;
  uint local_6c;
  undefined1 auStack_68 [16];
  uint *local_58;
  int local_54;
  uint local_50 [4];
  uint *local_40;
  size_t local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_114 = 0;
  local_110[0] = 0;
  local_fc = 0;
  local_f8[0] = 0;
  local_e4 = 0;
  local_e0[0] = 0;
  local_cc = 0;
  local_c8[0] = 0;
  local_b4 = 0;
  local_b0[0] = 0;
  local_174 = 0;
  local_170[0] = 0;
  local_15c = 0;
  local_158[0] = local_158[0] & 0xffffff00;
  local_18f = (ECSDKFrameContext)0x1;
  local_144 = 0;
  local_140[0] = 0;
  local_12c = 0;
  local_128[0] = 0;
  local_18d = (ECSDKFrameContext)0x0;
  local_18e = (ECSDKFrameContext)0x1;
  local_178 = local_170;
  local_160 = local_158;
  local_118 = local_110;
  local_100 = local_f8;
  local_e8 = local_e0;
  local_d0 = local_c8;
  local_b8 = local_b0;
  local_148 = local_140;
  local_130 = local_128;
  memset(this + 0x1258,0,0x40c);
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_mediaLevel","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_18c);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint *)(this + 0x1258) = local_18c;
  }
  else {
    *(undefined4 *)(this + 0x1258) = 0;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_mediaOS","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_178);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_174;
    if (0x3e < local_174) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x125c,local_178,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_mediaModel","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_160);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) goto LAB_0005cb30;
  local_a0 = auStack_98;
  FUN_0005b668(&local_a0,&DAT_00083b34,&DAT_00083b3a);
  if (local_9c == 0x7fffffff) {
    std::__throw_length_error("basic_string::append");
    if (local_a0 != auStack_98) {
      operator_delete(local_a0);
    }
    if (local_b8 != local_b0) {
      operator_delete(local_b8);
    }
    if (local_d0 != local_c8) {
      operator_delete(local_d0);
    }
    if (local_e8 != local_e0) {
      operator_delete(local_e8);
    }
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_118 != local_110) {
      operator_delete(local_118);
    }
    if (local_130 != local_128) {
      operator_delete(local_130);
    }
    if (local_148 != local_140) {
      operator_delete(local_148);
    }
    if (local_160 != local_158) {
      operator_delete(local_160);
    }
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,0x83b54);
  puVar7 = puVar3 + 2;
  local_88 = (uint *)*puVar3;
  if (local_88 == puVar7) {
    local_80 = *puVar7;
    uStack_7c = puVar3[3];
    uStack_78 = puVar3[4];
    uStack_74 = puVar3[5];
    local_88 = &local_80;
  }
  else {
    local_80 = puVar3[2];
  }
  __s = this + 0x148;
  local_84 = puVar3[1];
  *puVar3 = puVar7;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  local_70 = auStack_68;
  sVar4 = strlen((char *)__s);
  FUN_0005b668(&local_70,__s,__s + sVar4);
  if (local_6c < 5) {
    puVar6 = local_70 + local_6c;
  }
  else {
    puVar6 = local_70 + 4;
  }
  local_58 = local_50;
  FUN_0005b668(&local_58,local_70,puVar6);
  if (local_88 == &local_80) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = local_80;
  }
  if (uVar5 < (uint)(local_84 + local_54)) {
    if (local_58 == local_50) {
      local_50[0] = 0xf;
    }
    if (local_50[0] < (uint)(local_84 + local_54)) goto LAB_0005d1fc;
    puVar3 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_58,0,(char *)0x0,(uint)local_88);
  }
  else {
LAB_0005d1fc:
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,(uint)local_58);
  }
  uVar5 = local_158[0];
  puVar7 = local_160;
  puVar8 = puVar3 + 2;
  local_40 = (uint *)*puVar3;
  if (local_40 == puVar8) {
    local_38 = *puVar8;
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    uStack_34 = puVar3[3];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar3[2];
  }
  local_3c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar8;
  puVar3[1] = 0;
  if (local_40 == &local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *(undefined1 *)local_160 = (undefined1)local_38;
      }
      else {
        memcpy(local_160,&local_38,local_3c);
      }
    }
    *(undefined1 *)((int)local_160 + local_3c) = 0;
  }
  else {
    bVar1 = local_160 == local_158;
    local_160 = local_40;
    if ((bVar1) || (local_158[0] = local_38, puVar7 == (uint *)0x0)) {
      local_158[0] = local_38;
      local_40 = &local_38;
    }
    else {
      local_40 = puVar7;
      local_38 = uVar5;
    }
  }
  local_15c = local_3c;
  local_3c = 0;
  *(undefined1 *)local_40 = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  if (local_88 != &local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
LAB_0005cb30:
  uVar5 = local_15c;
  if (0x3e < local_15c) {
    uVar5 = 0x3f;
  }
  memcpy(this + 0x129c,local_160,uVar5);
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_screenType","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_188);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint *)(this + 0x12dc) = local_188;
  }
  else {
    *(undefined4 *)(this + 0x12dc) = 0;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_carBrand","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_148);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_144;
    if (0x3e < local_144) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x12e0,local_148,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_carModel","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_130);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_12c;
    if (0x3e < local_12c) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x1320,local_130,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_carConfig","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_118);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_114;
    if (0x3e < local_114) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x1360,local_118,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_micType","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_184);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint *)(this + 0x13a0) = local_184;
  }
  else {
    *(undefined4 *)(this + 0x13a0) = 1;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_supportBTCall","");
  bVar1 = getValue<bool>(this,param_1,(string *)&local_40,(bool *)&local_18f);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    this[0x13a4] = local_18f;
  }
  else {
    this[0x13a4] = (ECSDKFrameContext)0x0;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_supportBTSetting","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)&local_40,(bool *)&local_18e);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if ((bool)EVar2) {
    this[0x13a5] = local_18e;
  }
  else {
    this[0x13a5] = EVar2;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_btName","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_100);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_fc;
    if (0x3e < local_fc) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x13a6,local_100,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_btAddress","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_e8);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_e4;
    if (0x3e < local_e4) {
      uVar5 = 0x3f;
    }
    memcpy(this + 0x13e6,local_e8,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_btPin","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_d0);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_cc;
    if (0x1e < local_cc) {
      uVar5 = 0x1f;
    }
    memcpy(this + 0x1426,local_d0,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,&DAT_00083bf8,&DAT_00083bff);
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_180);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint *)(this + 0x1448) = local_180;
  }
  else {
    *(undefined4 *)(this + 0x1448) = 0;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_enableDpi","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)&local_40,(bool *)&local_18d);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if ((bool)EVar2) {
    this[0x144c] = local_18d;
  }
  else {
    this[0x144c] = EVar2;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_supportConnect","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_17c);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint *)(this + 0x1450) = local_17c;
  }
  else {
    *(undefined4 *)(this + 0x1450) = 0x308;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_supportFunction","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,(uint *)&local_a0);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(undefined1 **)(this + 0x1454) = local_a0;
  }
  else {
    *(undefined4 *)(this + 0x1454) = 0x40000080;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_micSupportFeature","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,(uint *)&local_88);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(uint **)(this + 0x1458) = local_88;
  }
  else {
    *(undefined4 *)(this + 0x1458) = 0;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_productType","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,(uint *)&local_70);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    *(undefined1 **)(this + 0x145c) = local_70;
  }
  else {
    *(undefined4 *)(this + 0x145c) = 3;
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_wakeupWord","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_40,(string *)&local_b8);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    uVar5 = local_b4;
    if (0xfe < local_b4) {
      uVar5 = 0xff;
    }
    memcpy(this + 0x1460,local_b8,uVar5);
  }
  local_40 = &local_38;
  FUN_0005b668((string *)&local_40,"car_steeringMode","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)&local_40,(uint *)&local_58);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    this[0x1560] = SUB41(local_58,0);
  }
  ecLog(0x10,1,"DEBUG",
        "[ECSDKFrameContext]:initCarDesc mesiaOS:%s, mediaMode:%s, carBrand:%s, carModel:%s, carConfig:%s, mediaLevel:%d, screenType:%d, micType:%d, supportConnect:%d, supportFunction:%d micSupportFeature:%u, productType:%u, wakeupWord:%s"
        ,this + 0x125c,this + 0x129c,this + 0x12e0,this + 0x1320,this + 0x1360,
        *(undefined4 *)(this + 0x1258),*(undefined4 *)(this + 0x12dc),*(undefined4 *)(this + 0x13a0)
        ,*(undefined4 *)(this + 0x1450),*(undefined4 *)(this + 0x1454),
        *(undefined4 *)(this + 0x1458),*(undefined4 *)(this + 0x145c),this + 0x1460);
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  if (local_e8 != local_e0) {
    operator_delete(local_e8);
  }
  if (local_100 != local_f8) {
    operator_delete(local_100);
  }
  if (local_118 != local_110) {
    operator_delete(local_118);
  }
  if (local_130 != local_128) {
    operator_delete(local_130);
  }
  if (local_148 != local_140) {
    operator_delete(local_148);
  }
  if (local_160 != local_158) {
    operator_delete(local_160);
  }
  if (local_178 != local_170) {
    operator_delete(local_178);
  }
  return;
}
