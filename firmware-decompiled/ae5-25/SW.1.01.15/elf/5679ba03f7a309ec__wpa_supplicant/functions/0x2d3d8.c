// 功能：功能未能确认；可见对 strlen、__isoc99_sscanf 的调用。
// 名称：FUN_0002d3d8
// 地址：0x2d3d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d3d8(char *param_1,int *param_2)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int aiStack_20 [2];

  sVar2 = strlen(param_1);
  if (sVar2 < 0x13) {
    pcVar4 = "DPP: Too short timestamp - assume expired key";
  }
  else {
    iVar3 = __isoc99_sscanf(param_1,&DAT_000f729c,&local_3c,&uStack_38,&local_34,&local_30,&local_2c
                            ,&local_28);
    if (iVar3 == 6) {
      iVar3 = FUN_00024fe4(local_3c,uStack_38,local_34,local_30,local_2c,local_28,&local_24);
      if (iVar3 < 0) {
        pcVar4 = "DPP: Invalid date/time information - assume expired key";
      }
      else {
        cVar1 = param_1[0x13];
        if ((cVar1 != 'Z') && (cVar1 != '\0')) {
          if (((cVar1 != '-') && (cVar1 != '+')) ||
             (iVar3 = __isoc99_sscanf(param_1 + 0x14,"%02u:%02u",&local_30,&local_2c), iVar3 < 1)) {
            FUN_000204c8(2,"DPP: Invalid time zone designator (%s) - assume expired key",
                         param_1 + 0x13);
            return 1;
          }
          if (param_1[0x13] == '-') {
            local_24 = local_30 * 0xe10 + local_24;
            if (iVar3 != 1) {
              local_24 = local_2c * 0x3c + local_24;
            }
          }
          else if ((param_1[0x13] == '+') && (local_24 = local_24 + local_30 * -0xe10, iVar3 != 1))
          {
            local_24 = local_24 + local_2c * -0x3c;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = local_24;
        }
        iVar3 = FUN_00024f7a(aiStack_20);
        if (-1 < iVar3) {
          if (local_24 < aiStack_20[0]) {
            FUN_000204c8(2,"DPP: Key has expired (%lu < %lu)");
            return 1;
          }
          return 0;
        }
        pcVar4 = "DPP: Cannot get current time - assume expired key";
      }
    }
    else {
      pcVar4 = "DPP: Failed to parse expiration day - assume expired key";
    }
  }
  FUN_000204c8(2,pcVar4);
  return 1;
}
