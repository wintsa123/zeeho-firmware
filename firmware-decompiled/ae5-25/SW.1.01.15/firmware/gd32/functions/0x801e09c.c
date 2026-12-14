// 功能：请求读取存储块 0xc，等待 20 个计时单位后按请求结果输出 D193 记录或记录错误。
// 名称：FUN_0801e09c
// 地址：0x801e09c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e09c(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;

  cVar2 = FUN_080324a8(0xc,&DAT_20007cf3);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007cf7;
  if (cVar2 == '\0') {
    *param_1 = _DAT_20007cf3;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007cfb;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x54,"Diag_Read_Did_D193 Error ");
  }
  return cVar2 != '\0';
}
