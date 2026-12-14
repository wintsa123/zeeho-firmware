// 功能：整数集合：在有序整数集合中二分查找指定值；先检查 param_3 是否为空；把结果写入输出参数 *param_3；主要调用 SBORROW4、CARRY4、FUN_004fc9a0、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004fca84
// 地址：0x4fca84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fca84(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int iStack_2c;
  code *local_28;
  int local_24;
  uint local_20;
  int iStack_1c;
  uint local_18;
  int iStack_14;

  uVar2 = FUN_004fc9a0(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if ((*(int *)(*param_1 + 0x14) == 0) || (param_2 != 0)) {
      if (param_3 == (uint *)0x0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_set.c:38"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        local_24 = *param_1;
        local_28 = (code *)param_1[1];
        local_38 = 0;
        uVar2 = FUN_004f3218(local_24,&local_38);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          if (local_38 == 0) {
            *param_3 = 0;
            uVar2 = 0;
          }
          else {
            local_18 = 0;
            iStack_14 = 0;
            local_20 = local_38 - 1;
            iStack_1c = 0;
            while ((int)((iStack_1c - iStack_14) - (uint)(local_20 < local_18)) < 0 ==
                   (SBORROW4(iStack_1c,iStack_14) !=
                   SBORROW4(iStack_1c - iStack_14,(uint)(local_20 < local_18)))) {
              iVar6 = (iStack_1c - iStack_14) - (uint)(local_20 < local_18);
              uVar7 = -(iVar6 >> 0x1f);
              iVar6 = iVar6 + (uint)CARRY4(local_20 - local_18,uVar7);
              uVar7 = (local_20 - local_18) + uVar7 >> 1 | iVar6 * -0x80000000;
              local_30 = local_18 + uVar7;
              iStack_2c = iStack_14 + (iVar6 >> 1) + (uint)CARRY4(local_18,uVar7);
              local_3c = 0;
              uVar2 = FUN_004f29f4(local_24,local_30,&local_3c);
              cVar1 = FUN_004fbab4(uVar2);
              if (cVar1 != '\x01') {
                return 0xffffffff;
              }
              local_34 = (*local_28)(local_3c,param_2);
              if (local_34 == 0) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_set.c:62"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar6 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar6 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x18000049;
                s2n_calculate_stacktrace();
                return 0xffffffff;
              }
              if (local_34 < 1) {
                local_18 = local_30 + 1;
                iStack_14 = iStack_2c + (uint)(0xfffffffe < local_30);
              }
              else {
                local_20 = local_30 - 1;
                iStack_1c = iStack_2c + -1 + (uint)(local_30 != 0);
              }
            }
            *param_3 = local_18;
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_set.c:37"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
