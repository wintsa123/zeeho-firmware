// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、FUN_0002d6dc、FUN_00020e30、FUN_00050dd8、FUN_00032248，使用字符串 "Digest"，并访问全局量 DAT_00058fd8，根据条件分支处理。
// 名称：FUN_0002df74
// 地址：0x2df74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002df74(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar6 = (uint *)(param_1 + 0xbc8);
  iVar5 = param_1 + 0x8a4;
  if (param_2 == 0) {
    puVar6 = (uint *)(param_1 + 0xbcc);
    iVar5 = param_1 + 0x894;
  }
  bVar2 = *param_3;
  do {
    if (bVar2 == 0) {
      return 0;
    }
    iVar1 = curl_strnequal(param_3,&DAT_00058fd8,4);
    if ((iVar1 == 0) ||
       ((param_3[4] != 0 && param_3[4] != 0x2c && (iVar1 = FUN_0002d6dc(), iVar1 == 0)))) {
      iVar1 = curl_strnequal(param_3,"Digest",6);
      if ((iVar1 == 0) ||
         ((param_3[6] != 0x2c && param_3[6] != 0 && (iVar1 = FUN_0002d6dc(), iVar1 == 0)))) {
        iVar1 = curl_strnequal(param_3,"Basic",5);
        if ((iVar1 == 0) ||
           ((param_3[5] != 0x2c && param_3[5] != 0 && (iVar1 = FUN_0002d6dc(), iVar1 == 0)))) {
          iVar1 = curl_strnequal(param_3,"Bearer",6);
          if ((iVar1 != 0) &&
             ((param_3[6] == 0x2c || param_3[6] == 0 || (iVar1 = FUN_0002d6dc(), iVar1 != 0)))) {
            *puVar6 = *puVar6 | 0x40;
            *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x40;
            if (*(int *)(iVar5 + 4) == 0x40) goto LAB_0002e0b4;
          }
        }
        else {
          *puVar6 = *puVar6 | 1;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
          if (*(int *)(iVar5 + 4) == 1) {
LAB_0002e0b4:
            *(undefined4 *)(iVar5 + 8) = 0;
            goto LAB_0002e160;
          }
        }
      }
      else if (*(int *)(iVar5 + 8) << 0x1e < 0) {
        FUN_00020e30(param_1,"Ignoring duplicate digest auth header.");
      }
      else {
        iVar1 = FUN_00050dd8();
        if (iVar1 != 0) {
          *puVar6 = *puVar6 | 2;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
          iVar1 = FUN_00032248(param_1,param_2,param_3);
joined_r0x0002e19a:
          if (iVar1 != 0) goto LAB_0002e160;
        }
      }
    }
    else if (((*(uint *)(iVar5 + 8) & 0x28) != 0) || (iVar1 = FUN_00051738(), iVar1 != 0)) {
      *puVar6 = *puVar6 | 8;
      *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 8;
      if (*(int *)(iVar5 + 4) == 0x20 || *(int *)(iVar5 + 4) == 8) {
        iVar1 = FUN_00032670(param_1,param_2,param_3);
        if (iVar1 == 0) {
          *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xdf;
          if (*(int *)(iVar5 + 4) == 0x20) {
            *puVar6 = *puVar6 & 0xfffffff7;
            *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffffff7;
            *puVar6 = *puVar6 | 0x20;
            *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x20;
            iVar1 = FUN_00021884(param_1,uVar3,param_2,param_3);
            goto joined_r0x0002e19a;
          }
        }
        else {
LAB_0002e160:
          FUN_00020e30(param_1,"Authentication problem. Ignoring this.");
          *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x20;
        }
      }
    }
    bVar2 = *param_3;
    if (bVar2 != 0x2c && bVar2 != 0) {
      do {
        param_3 = param_3 + 1;
        bVar2 = *param_3;
      } while (bVar2 != 0 && bVar2 != 0x2c);
    }
    if (bVar2 == 0x2c) {
      param_3 = param_3 + 1;
    }
    uVar4 = (uint)*param_3;
    if (uVar4 == 0) {
      return 0;
    }
    while( true ) {
      bVar7 = 0x1f < uVar4;
      if (uVar4 != 0x20) {
        bVar7 = 3 < uVar4 - 9;
      }
      if (bVar7 && (uVar4 != 0x20 && uVar4 - 9 != 4)) break;
      param_3 = param_3 + 1;
      uVar4 = (uint)*param_3;
      if (uVar4 == 0) {
        return 0;
      }
    }
    bVar2 = *param_3;
  } while( true );
}
