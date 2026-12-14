// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078d70、FUN_000337a0、strcmp、FUN_000634c8、FUN_00078da0，使用字符串 "DPP: No kty in JWK"，并访问全局量 DAT_000a8fbc，根据条件分支处理。
// 名称：FUN_0005d0b8
// 地址：0x5d0b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005d0b8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar1 = (int *)FUN_00078d70(param_1,&DAT_000a8fbc,param_3,param_4,param_1,param_2,param_3);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
    pcVar3 = "DPP: No kty in JWK";
LAB_0005d0d0:
    FUN_000337a0(2,pcVar3);
  }
  else {
    pcVar3 = (char *)piVar1[3];
    iVar7 = strcmp(pcVar3,"EC");
    if (iVar7 == 0) {
      piVar1 = (int *)FUN_00078d70(param_1,&DAT_000a8fc0);
      if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
        pcVar3 = "DPP: No crv in JWK";
        goto LAB_0005d0d0;
      }
      puVar2 = (undefined4 *)FUN_000634c8(piVar1[3]);
      if (puVar2 != (undefined4 *)0x0) {
        iVar7 = FUN_00078da0(param_1,&DAT_000a9043);
        if (iVar7 == 0) {
          FUN_000337a0(2,"DPP: No x in JWK");
          iVar5 = 0;
          iVar6 = 0;
        }
        else {
          FUN_0005b934(2,&DAT_000a903a,iVar7);
          if (puVar2[4] == *(int *)(iVar7 + 4)) {
            iVar6 = FUN_00078da0(param_1,&DAT_0009ad5c);
            if (iVar6 == 0) {
              FUN_000337a0(2,"DPP: No y in JWK");
            }
            else {
              FUN_0005b934(2,"DPP: JWK y",iVar6);
              if (puVar2[4] == *(int *)(iVar6 + 4)) {
                iVar5 = FUN_00075ff0(*(undefined2 *)(puVar2 + 6),*(undefined4 *)(iVar7 + 8),
                                     *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar7 + 4));
                if (iVar5 != 0) {
                  *param_2 = (int)puVar2;
                }
                goto LAB_0005d0f6;
              }
              FUN_000337a0(2,"DPP: Unexpected JWK y length %u (expected %u for curve %s)",
                           *(int *)(iVar6 + 4),puVar2[4],*puVar2);
            }
            iVar5 = 0;
          }
          else {
            FUN_000337a0(2,"DPP: Unexpected JWK x length %u (expected %u for curve %s)",
                         *(int *)(iVar7 + 4),puVar2[4],*puVar2);
            iVar5 = 0;
            iVar6 = 0;
          }
        }
        goto LAB_0005d0f6;
      }
      pcVar3 = (char *)piVar1[3];
      pcVar4 = "DPP: Unsupported JWK crv \'%s\'";
    }
    else {
      pcVar4 = "DPP: Unexpected JWK kty \'%s\'";
    }
    FUN_000337a0(2,pcVar4,pcVar3);
  }
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
LAB_0005d0f6:
  FUN_00033dac(iVar7);
  FUN_00033dac(iVar6);
  return iVar5;
}
