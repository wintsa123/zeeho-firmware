// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000b5930
// 地址：0xb5930
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000b5930(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  iVar1 = FUN_0001ec26(param_4,0x50f204,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_00073dc0();
    if (iVar2 == 0) {
      iVar2 = FUN_00073e28(iVar1,param_1 + 0x44,0);
      if (iVar2 == 0) {
        iVar2 = FUN_00073df2(iVar1);
        pcVar4 = "[WPS-PIN]";
        if (iVar2 == 0) {
          pcVar4 = "[WPS]";
        }
      }
      else {
        pcVar4 = "[WPS-AUTH]";
      }
    }
    else {
      pcVar4 = "[WPS-PBC]";
    }
    uVar3 = snprintf(param_2,param_3 - (int)param_2,"%s",pcVar4);
    if ((-1 < (int)uVar3) && (uVar3 < (uint)(param_3 - (int)param_2))) {
      param_2 = param_2 + uVar3;
    }
    FUN_00020f40(iVar1);
  }
  return param_2;
}
