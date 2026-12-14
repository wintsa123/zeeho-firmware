// 功能：TLS 数据接收：从传输层读满一条完整 TLS 记录到连接输入缓冲；先检查 param_3 是否为空；把结果写入输出参数 *param_3、*param_2；主要调用 FUN_004825b4、FUN_0048297c、FUN_004cb5ec、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004cb68e
// 地址：0x4cb68e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cb68e(int param_1,char *param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 unaff_r4;
  int local_20;
  int local_1c;
  int local_18;
  undefined2 local_12;

  *param_3 = 0;
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    if (*(int *)(param_1 + 0x5d4) == 1) {
      *param_2 = '\x17';
      unaff_r4 = 0;
    }
    else {
      iVar3 = FUN_004825b4(param_1 + 0x594,0x4000);
      if (iVar3 < 0) {
        unaff_r4 = 0xffffffff;
      }
      else {
        iVar3 = FUN_0048297c(param_1 + 0x574);
        if (iVar3 < 0) {
          unaff_r4 = 0xffffffff;
        }
        else {
          uVar4 = FUN_004cb5ec(param_1,param_1 + 0x574,5);
          cVar2 = FUN_004fbab4(uVar4);
          if (cVar2 == '\x01') {
            local_12 = 0;
            if (**(char **)(param_1 + 0x574) < '\0') {
              *param_3 = 1;
              local_18 = param_1;
              iVar3 = FUN_004c615c(param_1,param_2,param_1 + 0xaa,&local_12);
              if (iVar3 < 0) {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                if (local_18 != 0) {
                  local_18 = 0;
                }
                bVar1 = true;
              }
              FUN_004a3964(&local_18);
            }
            else {
              local_1c = param_1;
              iVar3 = FUN_004c6440(param_1,param_2,&local_12);
              if (iVar3 < 0) {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                if (local_1c != 0) {
                  local_1c = 0;
                }
                bVar1 = true;
              }
              FUN_004a3964(&local_1c);
            }
            if (bVar1) {
              uVar4 = FUN_004cb5ec(param_1,param_1 + 0x594,local_12);
              cVar2 = FUN_004fbab4(uVar4);
              if (cVar2 == '\x01') {
                if (*param_3 == 0) {
                  iVar3 = FUN_00536e3c(param_1,*param_2);
                  if (iVar3 == 0) {
                    local_20 = param_1;
                    iVar3 = FUN_004c66a2(param_1);
                    if (iVar3 < 0) {
                      unaff_r4 = 0xffffffff;
                      bVar1 = false;
                    }
                    else {
                      if (local_20 != 0) {
                        local_20 = 0;
                      }
                      bVar1 = true;
                    }
                    FUN_004a3964(&local_20);
                    if (!bVar1) {
                      return unaff_r4;
                    }
                  }
                  else {
                    iVar3 = FUN_004c66a2(param_1);
                    if (iVar3 < 0) {
                      puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar5 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:95"
                      ;
                      piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
                      if (pcVar7 == (char *)0x0) {
                        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar7 = (char *)(*piVar6 + 0x15);
                      }
                      else {
                        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
                        pcVar7 = pcVar7 + 1;
                      }
                      iVar3 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar3 + 4) = pcVar7;
                      puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar5 = 0x1400004b;
                      s2n_calculate_stacktrace();
                      return 0xffffffff;
                    }
                  }
                  if (((*(char *)(param_1 + 0xac) == '\"') && (*param_2 == '\x17')) &&
                     (iVar3 = FUN_004c6ab0(param_1 + 0x594,param_2), iVar3 < 0)) {
                    unaff_r4 = 0xffffffff;
                  }
                  else {
                    unaff_r4 = 0;
                  }
                }
                else {
                  unaff_r4 = 0;
                }
              }
              else {
                unaff_r4 = 0xffffffff;
              }
            }
          }
          else {
            unaff_r4 = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    unaff_r4 = FUN_0053d5ac(param_1,param_2);
  }
  return unaff_r4;
}
