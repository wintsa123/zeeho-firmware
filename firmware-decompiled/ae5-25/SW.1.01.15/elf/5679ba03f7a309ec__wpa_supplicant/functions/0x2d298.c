// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c8454、FUN_000204c8、strcmp、FUN_00032d38、FUN_000c8484，使用字符串 "DPP: No kty in JWK"，并访问全局量 DAT_000f7153，根据条件分支处理。
// 名称：FUN_0002d298
// 地址：0x2d298
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002d298(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar1 = (int *)FUN_000c8454(param_1,&DAT_000f7153,param_3,param_4,param_1,param_2,param_3);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
    pcVar3 = "DPP: No kty in JWK";
LAB_0002d2b0:
    FUN_000204c8(2,pcVar3);
  }
  else {
    pcVar3 = (char *)piVar1[3];
    iVar7 = strcmp(pcVar3,"EC");
    if (iVar7 == 0) {
      piVar1 = (int *)FUN_000c8454(param_1,&DAT_000f7157);
      if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
        pcVar3 = "DPP: No crv in JWK";
        goto LAB_0002d2b0;
      }
      puVar2 = (undefined4 *)FUN_00032d38(piVar1[3]);
      if (puVar2 != (undefined4 *)0x0) {
        iVar7 = FUN_000c8484(param_1,&DAT_000f71da);
        if (iVar7 == 0) {
          FUN_000204c8(2,"DPP: No x in JWK");
          iVar5 = 0;
          iVar6 = 0;
        }
        else {
          FUN_0002bc58(2,&DAT_000f71d1,iVar7);
          if (puVar2[4] == *(int *)(iVar7 + 4)) {
            iVar6 = FUN_000c8484(param_1,&DAT_000f5f1e);
            if (iVar6 == 0) {
              FUN_000204c8(2,"DPP: No y in JWK");
            }
            else {
              FUN_0002bc58(2,"DPP: JWK y",iVar6);
              if (puVar2[4] == *(int *)(iVar6 + 4)) {
                iVar5 = FUN_000b1f54(*(undefined2 *)(puVar2 + 6),*(undefined4 *)(iVar7 + 8),
                                     *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar7 + 4));
                if (iVar5 != 0) {
                  *param_2 = (int)puVar2;
                }
                goto LAB_0002d2d6;
              }
              FUN_000204c8(2,"DPP: Unexpected JWK y length %u (expected %u for curve %s)",
                           *(int *)(iVar6 + 4),puVar2[4],*puVar2);
            }
            iVar5 = 0;
          }
          else {
            FUN_000204c8(2,"DPP: Unexpected JWK x length %u (expected %u for curve %s)",
                         *(int *)(iVar7 + 4),puVar2[4],*puVar2);
            iVar5 = 0;
            iVar6 = 0;
          }
        }
        goto LAB_0002d2d6;
      }
      pcVar3 = (char *)piVar1[3];
      pcVar4 = "DPP: Unsupported JWK crv \'%s\'";
    }
    else {
      pcVar4 = "DPP: Unexpected JWK kty \'%s\'";
    }
    FUN_000204c8(2,pcVar4,pcVar3);
  }
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
LAB_0002d2d6:
  FUN_00020f40(iVar7);
  FUN_00020f40(iVar6);
  return iVar5;
}
