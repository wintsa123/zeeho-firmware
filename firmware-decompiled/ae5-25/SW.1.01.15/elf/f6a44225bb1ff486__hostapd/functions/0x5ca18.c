// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_0005c9f2、strchr、strlen、FUN_0005b942，使用字符串 "psk-sae"，并访问全局量 LAB_0005cad6，根据条件分支处理。
// 名称：FUN_0005ca18
// 地址：0x5ca18
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005ca18(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;

  iVar1 = FUN_000342d6(100);
  if (iVar1 == 0) {
LAB_0005cad6:
    iVar3 = 0;
    FUN_0005c9f2(iVar1);
  }
  else {
    pcVar2 = strchr(param_1,0x20);
    if (pcVar2 == (char *)0x0) {
      sVar5 = strlen(param_1);
    }
    else {
      sVar5 = (int)pcVar2 - (int)param_1;
    }
    iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000866dc);
    if (iVar3 == 0) {
      iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e44);
      if (iVar3 == 0) {
        iVar3 = FUN_0005b942(param_1,sVar5,"psk-sae");
        if ((iVar3 == 0) && (iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e40), iVar3 == 0)) {
          iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e34);
          if ((iVar3 == 0) && (iVar3 = FUN_0005b942(param_1,sVar5,"dpp+sae"), iVar3 == 0)) {
            iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e30);
            if ((iVar3 == 0) && (iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e3c), iVar3 == 0)) {
              iVar3 = FUN_0005b942(param_1,sVar5,&DAT_000a8e38);
              if (iVar3 == 0) {
                iVar3 = FUN_0005b942(param_1,sVar5,"dot1x");
                if (iVar3 == 0) goto LAB_0005cad6;
                uVar4 = 7;
              }
              else {
                uVar4 = 1;
              }
            }
            else {
              uVar4 = 6;
            }
          }
          else {
            uVar4 = 5;
          }
        }
        else {
          uVar4 = 4;
        }
      }
      else {
        uVar4 = 3;
      }
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar1 + 0x28) = uVar4;
    iVar3 = iVar1;
  }
  return iVar3;
}
