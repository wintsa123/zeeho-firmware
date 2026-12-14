// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_000309b0、XML_ParserCreate_MM、FUN_00036944，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000597bc，根据条件分支处理。
// 名称：FUN_0001f3d8
// 地址：0x1f3d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001f3d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_40 [2];
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;

  uVar7 = *param_1;
  local_24 = 0;
  local_28 = param_4;
  iVar1 = FUN_0003096c(auStack_38);
  if (iVar1 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_60);
  if (iVar1 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    FUN_000309b0(auStack_38);
    return 0;
  }
  DAT_000597bc = 0x30595;
  DAT_000597c0 = 0x305b1;
  DAT_000597c4 = 0x305a9;
  iVar1 = XML_ParserCreate_MM("UTF-8",&DAT_000597bc,0);
  if (iVar1 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    FUN_000309b0(auStack_60);
    FUN_000309b0(auStack_38);
    return 0;
  }
  iVar2 = FUN_00036944(param_1,auStack_60);
  if (iVar2 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    FUN_000309b0(auStack_60);
    FUN_000309b0(auStack_38);
    XML_ParserFree(iVar1);
    return 0;
  }
  iVar2 = FUN_000171b0(auStack_60,param_2,param_3);
  if (iVar2 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_0001f5e4:
    FUN_000309b0(auStack_60);
    FUN_000309b0(auStack_38);
    XML_ParserFree(iVar1);
    return iVar2;
  }
  local_40[0] = iVar2;
  XML_SetUserData(iVar1,local_40);
  XML_SetElementHandler(iVar1,&LAB_0001f2fc_1,&LAB_0001f2c0_1);
  XML_SetCharacterDataHandler(iVar1,&LAB_0001f26c_1);
  iVar3 = FUN_0003096c(&local_50);
  if (iVar3 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar3 = FUN_000315c4(&local_50,param_1,param_4);
    if (iVar3 != 0) {
      iVar3 = XML_Parse(iVar1,local_50,uStack_4c,1);
      if (iVar3 != 0) {
        FUN_000309b0(&local_50);
        if ((local_24 == 0) && (iVar3 = FUN_000183a8(iVar2,param_4), iVar3 != 0)) goto LAB_0001f5e4;
        goto LAB_0001f556;
      }
      if ((local_28 != 0) && (iVar3 = FUN_000240bc(), iVar3 == 0)) {
        iVar3 = XML_GetErrorCode(iVar1);
        if (iVar3 == 1) {
          FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
        }
        else {
          uVar4 = XML_GetCurrentLineNumber(iVar1);
          uVar5 = XML_GetCurrentColumnNumber(iVar1);
          uVar6 = XML_ErrorString(iVar3);
          FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed",
                       "Error in file %s, line %d, column %d: %s\n",uVar7,uVar4,uVar5,uVar6);
        }
      }
    }
    FUN_000309b0(&local_50);
  }
LAB_0001f556:
  FUN_000309b0(auStack_60);
  FUN_000309b0(auStack_38);
  XML_ParserFree(iVar1);
  FUN_000172b8(iVar2);
  return 0;
}
