// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00164cb8、BIO_puts、BIO_printf，使用字符串 "%x%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00164d1c
// 地址：0x164d1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00164d1c(BIO *param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char *param2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int local_3c;
  byte local_38 [8];
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;

  if (-1 < *param_4) {
    if (param_2 != 1) {
      if (param_2 == 2) {
        iVar3 = FUN_00164cb8(local_38,param_4,0x10,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        if ((local_29 == '\0') && (local_2a == '\0')) {
          if ((local_2b == '\0') && (local_2c == '\0')) {
            if ((local_2d == '\0') && (local_2e == '\0')) {
              if ((local_2f == '\0') && (local_30 == '\0')) {
                if ((local_38[7] == '\0') && (local_38[6] == '\0')) {
                  if ((local_38[5] == '\0') && (local_38[4] == '\0')) {
                    if ((local_38[3] == 0) && (local_38[2] == 0)) {
                      if ((local_38[1] == 0) && (local_38[0] == 0)) {
                        BIO_puts(param_1,":");
                        BIO_puts(param_1,":");
                        return 1;
                      }
                      iVar3 = 2;
                      local_3c = 2;
                    }
                    else {
                      iVar3 = 4;
                      local_3c = 4;
                    }
                  }
                  else {
                    iVar3 = 6;
                    local_3c = 6;
                  }
                }
                else {
                  iVar3 = 8;
                  local_3c = 8;
                }
              }
              else {
                iVar3 = 10;
                local_3c = 10;
              }
            }
            else {
              iVar3 = 0xc;
              local_3c = 0xc;
            }
          }
          else {
            iVar3 = 0xe;
            local_3c = 0xe;
          }
        }
        else {
          iVar3 = 0x10;
          local_3c = 0x10;
        }
        iVar7 = iVar3 + -1;
        iVar8 = iVar7;
        if (0xc < iVar7) {
          iVar8 = 0xd;
        }
        iVar5 = 0;
        pbVar6 = local_38;
        do {
          iVar4 = iVar5;
          bVar2 = *pbVar6;
          iVar5 = iVar4 + 2;
          pbVar1 = pbVar6 + 1;
          pbVar6 = pbVar6 + 2;
          BIO_printf(param_1,"%x%s",(uint)CONCAT11(bVar2,*pbVar1),":");
        } while (iVar5 <= iVar8);
        if (iVar5 < local_3c) {
          pbVar6 = local_38 + iVar5;
          do {
            bVar2 = *pbVar6;
            pbVar1 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
            BIO_printf(param_1,"%x%s",(uint)CONCAT11(bVar2,*pbVar1),"");
          } while (pbVar6 != local_38 + (iVar7 - iVar5 & 0xfffffffeU) + iVar4 + 4);
        }
        if (iVar3 != 0x10) {
          BIO_puts(param_1,":");
        }
      }
      else {
        if (*param_4 != 0) {
          iVar3 = 0;
          param2 = "";
          do {
            pbVar6 = (byte *)(param_4[2] + iVar3);
            iVar3 = iVar3 + 1;
            BIO_printf(param_1,"%s%02x",param2,(uint)*pbVar6);
            param2 = ":";
          } while (iVar3 < *param_4);
        }
        BIO_printf(param_1,"[%d]",param_4[3] & 7);
      }
      return 1;
    }
    iVar3 = FUN_00164cb8(local_38,param_4,4,param_3);
    if (iVar3 != 0) {
      BIO_printf(param_1,"%d.%d.%d.%d",(uint)local_38[0],(uint)local_38[1],(uint)local_38[2],
                 (uint)local_38[3]);
      return 1;
    }
  }
  return 0;
}
