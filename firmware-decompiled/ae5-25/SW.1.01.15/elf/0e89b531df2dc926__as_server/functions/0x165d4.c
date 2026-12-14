// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、software_udf、FUN_00035638、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00016600，根据条件分支处理。
// 名称：FUN_000165d4
// 地址：0x165d4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000165d4(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char *__s;
  size_t __n;
  size_t *psVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  size_t local_44;
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  piVar1 = (int *)(param_1 + 0xb8);
  piVar5 = (int *)*piVar1;
  if (piVar5 != piVar1) {
LAB_00016600:
    do {
      puVar6 = (undefined4 *)piVar5[2];
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0x16702);
        (*pcVar2)();
      }
      if (puVar6[0x3c] - 2 < 2) {
        puVar7 = puVar6 + -1;
        iVar3 = (**(code **)(puVar6[-1] + 100))(puVar7);
        if ((iVar3 != 0) && (iVar3 = FUN_00035638(puVar7), iVar3 != 0)) {
          __s = (char *)(**(code **)(puVar6[-1] + 100))(puVar7);
          local_40 = &local_38;
          if (__s == (char *)0x0) {
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          else {
            __n = strlen(__s);
            local_44 = __n;
            if (__n < 0x10) {
              psVar4 = &local_38;
              if (__n == 1) {
                local_38 = CONCAT31(local_38._1_3_,*__s);
              }
              else if (__n != 0) {
                goto LAB_000166b4;
              }
            }
            else {
              psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
              local_38 = local_44;
              local_40 = psVar4;
LAB_000166b4:
              memcpy(psVar4,__s,__n);
              psVar4 = local_40;
            }
            *(undefined1 *)((int)psVar4 + local_44) = 0;
            puVar6 = *(undefined4 **)(param_2 + 4);
            local_3c = local_44;
            if (puVar6 != *(undefined4 **)(param_2 + 8)) {
              *puVar6 = puVar6 + 2;
              if (local_40 == &local_38) {
                puVar6[2] = local_38;
                puVar6[3] = uStack_34;
                puVar6[4] = uStack_30;
                puVar6[5] = uStack_2c;
                puVar7 = *(undefined4 **)(param_2 + 4);
              }
              else {
                *puVar6 = local_40;
                puVar6[2] = local_38;
                puVar7 = puVar6;
              }
              piVar5 = (int *)*piVar5;
              puVar6[1] = local_44;
              *(undefined4 **)(param_2 + 4) = puVar7 + 6;
              if (piVar5 == piVar1) break;
              goto LAB_00016600;
            }
          }
          FUN_00016ec8(param_2,puVar6,&local_40);
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return 0;
}
