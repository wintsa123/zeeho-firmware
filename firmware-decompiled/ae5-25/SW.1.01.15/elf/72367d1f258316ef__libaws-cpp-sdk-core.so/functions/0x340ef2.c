// 功能：DateTime::ConvertTimestampStringToTimePoint：分别构造 RFC1123、ISO8601 扩展和基本格式三个解析器尝试解析输入串，取解析成功者的时间点写入输出，均失败时断言报错。
// 名称：ConvertTimestampStringToTimePoint
// 地址：0x340ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ConvertTimestampStringToTimePoint(char const*, Aws::Utils::DateFormat) */

void __thiscall
Aws::Utils::DateTime::ConvertTimestampStringToTimePoint
          (DateTime *this,undefined4 param_1,undefined4 param_3)

{
  DateTime *pDVar1;
  DateTime DVar2;
  int iVar3;
  undefined4 *puVar4;
  tm *extraout_r1;
  tm *extraout_r1_00;
  tm *extraout_r1_01;
  tm *extraout_r1_02;
  tm *ptVar5;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a4;
  undefined4 local_1a0;
  DateTime *local_19c;
  undefined1 auStack_194 [68];
  undefined1 auStack_150 [68];
  undefined1 auStack_10c [200];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  long local_18;
  char local_11;

  local_11 = '\x01';
  local_1a4 = param_3;
  local_1a0 = param_1;
  local_19c = this;
  switch(param_3) {
  case 0:
    FUN_0033f2ac(auStack_10c,param_1);
    FUN_0033f2e0(auStack_10c);
    DVar2 = (DateTime)FUN_0033f234(auStack_10c);
    local_19c[8] = DVar2;
    local_11 = FUN_0033f26a(auStack_10c);
    puVar4 = (undefined4 *)FUN_0033f252(auStack_10c);
    local_44 = *puVar4;
    uStack_40 = puVar4[1];
    uStack_3c = puVar4[2];
    uStack_38 = puVar4[3];
    local_34 = puVar4[4];
    uStack_30 = puVar4[5];
    uStack_2c = puVar4[6];
    uStack_28 = puVar4[7];
    local_24 = puVar4[8];
    uStack_20 = puVar4[9];
    uStack_1c = puVar4[10];
    FUN_00341382(auStack_10c);
    ptVar5 = extraout_r1;
    break;
  case 1:
    FUN_0033f94e(auStack_10c,param_1);
    FUN_0033f984(auStack_10c);
    DVar2 = (DateTime)FUN_0033f234(auStack_10c);
    local_19c[8] = DVar2;
    local_11 = FUN_0033f26a(auStack_10c);
    puVar4 = (undefined4 *)FUN_0033f252(auStack_10c);
    local_44 = *puVar4;
    uStack_40 = puVar4[1];
    uStack_3c = puVar4[2];
    uStack_38 = puVar4[3];
    local_34 = puVar4[4];
    uStack_30 = puVar4[5];
    uStack_2c = puVar4[6];
    uStack_28 = puVar4[7];
    local_24 = puVar4[8];
    uStack_20 = puVar4[9];
    uStack_1c = puVar4[10];
    FUN_0034133a(auStack_10c);
    ptVar5 = extraout_r1_00;
    break;
  case 2:
    FUN_0033feaa(auStack_10c,param_1);
    FUN_0033fee0(auStack_10c);
    DVar2 = (DateTime)FUN_0033f234(auStack_10c);
    local_19c[8] = DVar2;
    local_11 = FUN_0033f26a(auStack_10c);
    puVar4 = (undefined4 *)FUN_0033f252(auStack_10c);
    local_44 = *puVar4;
    uStack_40 = puVar4[1];
    uStack_3c = puVar4[2];
    uStack_38 = puVar4[3];
    local_34 = puVar4[4];
    uStack_30 = puVar4[5];
    uStack_2c = puVar4[6];
    uStack_28 = puVar4[7];
    local_24 = puVar4[8];
    uStack_20 = puVar4[9];
    uStack_1c = puVar4[10];
    FUN_003412f2(auStack_10c);
    ptVar5 = extraout_r1_01;
    break;
  case 3:
    FUN_0033f2ac(auStack_194,param_1);
    FUN_0033f2e0(auStack_194);
    iVar3 = FUN_0033f234(auStack_194);
    if (iVar3 == 0) {
      FUN_0033f94e(auStack_150,local_1a0);
      FUN_0033f984(auStack_150);
      iVar3 = FUN_0033f234(auStack_150);
      if (iVar3 == 0) {
        FUN_0033feaa(auStack_10c,local_1a0);
        FUN_0033fee0(auStack_10c);
        iVar3 = FUN_0033f234(auStack_10c);
        if (iVar3 == 0) {
          local_19c[8] = (DateTime)0x0;
        }
        else {
          local_19c[8] = (DateTime)0x1;
          local_11 = FUN_0033f26a(auStack_10c);
          puVar4 = (undefined4 *)FUN_0033f252(auStack_10c);
          local_44 = *puVar4;
          uStack_40 = puVar4[1];
          uStack_3c = puVar4[2];
          uStack_38 = puVar4[3];
          local_34 = puVar4[4];
          uStack_30 = puVar4[5];
          uStack_2c = puVar4[6];
          uStack_28 = puVar4[7];
          local_24 = puVar4[8];
          uStack_20 = puVar4[9];
          uStack_1c = puVar4[10];
        }
        FUN_003412f2(auStack_10c);
      }
      else {
        local_19c[8] = (DateTime)0x1;
        local_11 = FUN_0033f26a(auStack_150);
        puVar4 = (undefined4 *)FUN_0033f252(auStack_150);
        local_44 = *puVar4;
        uStack_40 = puVar4[1];
        uStack_3c = puVar4[2];
        uStack_38 = puVar4[3];
        local_34 = puVar4[4];
        uStack_30 = puVar4[5];
        uStack_2c = puVar4[6];
        uStack_28 = puVar4[7];
        local_24 = puVar4[8];
        uStack_20 = puVar4[9];
        uStack_1c = puVar4[10];
      }
      FUN_0034133a(auStack_150);
    }
    else {
      local_19c[8] = (DateTime)0x1;
      local_11 = FUN_0033f26a(auStack_194);
      puVar4 = (undefined4 *)FUN_0033f252(auStack_194);
      local_44 = *puVar4;
      uStack_40 = puVar4[1];
      uStack_3c = puVar4[2];
      uStack_38 = puVar4[3];
      local_34 = puVar4[4];
      uStack_30 = puVar4[5];
      uStack_2c = puVar4[6];
      uStack_28 = puVar4[7];
      local_24 = puVar4[8];
      uStack_20 = puVar4[9];
      uStack_1c = puVar4[10];
    }
    FUN_00341382(auStack_194);
    ptVar5 = extraout_r1_02;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/DateTimeCommon.cpp"
                  ,0x5cd,
                  "void Aws::Utils::DateTime::ConvertTimestampStringToTimePoint(const char*, Aws::Utils::DateFormat)"
                 );
  }
  if (local_19c[8] != (DateTime)0x0) {
    if (local_11 == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/DateTimeCommon.cpp"
                    ,0x5d9,
                    "void Aws::Utils::DateTime::ConvertTimestampStringToTimePoint(const char*, Aws::Utils::DateFormat)"
                   );
    }
    local_18 = Time::TimeGM((Time *)&local_44,ptVar5);
    pDVar1 = local_19c;
    std::chrono::_V2::system_clock::from_time_t((system_clock *)&local_1b0,local_18);
    *(undefined4 *)pDVar1 = local_1b0;
    *(undefined4 *)(pDVar1 + 4) = uStack_1ac;
  }
  return;
}
