// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、curl_strnequal、FUN_00023da4、FUN_00051e60、strlen，使用字符串 "Content-Type:"，并访问全局量 LAB_0002e5de，根据条件分支处理。
// 名称：FUN_0002e5b4
// 地址：0x2e5b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002e5b4(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  char *__s;
  int iVar9;
  bool bVar10;
  int local_48;
  int local_44;
  int aiStack_30 [3];

  iVar9 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    if ((*(byte *)(iVar9 + 0x1b0) & 9) == 1) {
      puVar8 = *(undefined4 **)(param_1 + 0x200);
      if ((int)((uint)*(byte *)(param_1 + 0x673) << 0x1d) < 0) {
        local_44 = 2;
        aiStack_30[1] = *(undefined4 *)(param_1 + 0x45c);
      }
      else {
        local_44 = 1;
      }
      goto LAB_0002e5de;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x673) << 0x1d) < 0) {
    puVar8 = *(undefined4 **)(param_1 + 0x45c);
    local_44 = 1;
    goto LAB_0002e5de;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x200);
  local_44 = 1;
LAB_0002e5de:
  local_48 = 0;
  do {
    while (puVar8 == (undefined4 *)0x0) {
      local_48 = local_48 + 1;
      if (local_44 == local_48) {
        return 0;
      }
      puVar8 = (undefined4 *)aiStack_30[local_48];
    }
    __s = (char *)*puVar8;
    pcVar1 = strchr(__s,0x3a);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strchr(__s,0x3b);
      if (pcVar1 != (char *)0x0) {
        uVar4 = (uint)(byte)pcVar1[1];
        iVar7 = (int)pcVar1 - (int)__s;
        pbVar6 = (byte *)(pcVar1 + 1);
        if (uVar4 == 0) {
          pbVar6 = &DAT_00061b48;
          sVar2 = 0;
        }
        else {
          do {
            bVar10 = 0x1f < uVar4;
            if (uVar4 != 0x20) {
              bVar10 = 3 < uVar4 - 9;
            }
            if (bVar10 && (uVar4 != 0x20 && uVar4 - 9 != 4)) goto LAB_0002e62c;
            pbVar6 = pbVar6 + 1;
            uVar4 = (uint)*pbVar6;
          } while (uVar4 != 0);
          pbVar6 = &DAT_00061b48;
          sVar2 = 0;
        }
LAB_0002e658:
        if (*(int *)(param_1 + 0xb74) == 0 || iVar7 != 5) {
          if (*(char *)(param_1 + 0xb96) == '\x02') {
            if (iVar7 != 0xd) goto LAB_0002e680;
            iVar3 = curl_strnequal(__s,"Content-Type:",0xd);
            if (iVar3 != 0) goto LAB_0002e62c;
            if (*(char *)(param_1 + 0xb96) == '\x03') goto LAB_0002e72a;
          }
          else {
            if (*(char *)(param_1 + 0xb96) == '\x03' && iVar7 == 0xd) {
LAB_0002e72a:
              iVar3 = curl_strnequal(__s,"Content-Type:",0xd);
              if (iVar3 == 0) goto LAB_0002e6ac;
              goto LAB_0002e62c;
            }
LAB_0002e680:
            if (iVar7 == 0xf) {
              bVar5 = *(byte *)(iVar9 + 0x1b2) & 1;
            }
            else {
              bVar5 = 0;
            }
            if (bVar5 != 0) {
              iVar3 = curl_strnequal(__s,"Content-Length:",0xf);
              goto joined_r0x0002e7a4;
            }
LAB_0002e694:
            if (*(int *)(param_1 + 0xb80) == 0 || iVar7 != 0xb) goto LAB_0002e6ac;
            iVar3 = curl_strnequal(__s,"Connection:",0xb);
            if (iVar3 != 0) goto LAB_0002e62c;
          }
LAB_0002e6ca:
          iVar7 = FUN_00023da4(param_3,__s,iVar7,pbVar6,sVar2);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
        else {
          iVar3 = curl_strnequal(__s,"Host:",5);
          if (iVar3 != 0) goto LAB_0002e62c;
          if (*(char *)(param_1 + 0xb96) != '\x02') goto LAB_0002e694;
LAB_0002e6ac:
          if (iVar7 == 0x12 && 0x13 < *(byte *)(iVar9 + 0x315)) {
            iVar3 = curl_strnequal(__s,"Transfer-Encoding:",0x12);
joined_r0x0002e7a4:
            if (iVar3 == 0) goto LAB_0002e6ca;
          }
          else {
            if (iVar7 == 0xe) {
              iVar3 = curl_strnequal(__s,"Authorization:",0xe);
            }
            else {
              if (iVar7 != 7) goto LAB_0002e6ca;
              iVar3 = curl_strnequal(__s,"Cookie:",7);
            }
            if ((iVar3 == 0) || (iVar3 = FUN_00051e60(param_1), iVar3 != 0)) goto LAB_0002e6ca;
          }
        }
      }
    }
    else {
      iVar7 = (int)pcVar1 - (int)__s;
      pbVar6 = (byte *)(pcVar1 + 1);
      bVar5 = pcVar1[1];
      while (uVar4 = (uint)bVar5, uVar4 != 0) {
        bVar10 = 0x1f < uVar4;
        if (uVar4 != 0x20) {
          bVar10 = 3 < uVar4 - 9;
        }
        if (bVar10 && (uVar4 != 0x20 && uVar4 - 9 != 4)) {
          sVar2 = strlen((char *)pbVar6);
          goto LAB_0002e658;
        }
        pbVar6 = pbVar6 + 1;
        bVar5 = *pbVar6;
      }
    }
LAB_0002e62c:
    puVar8 = (undefined4 *)puVar8[1];
  } while( true );
}
