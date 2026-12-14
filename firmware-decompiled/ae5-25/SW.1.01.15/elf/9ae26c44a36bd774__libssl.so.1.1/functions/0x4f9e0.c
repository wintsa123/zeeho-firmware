// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、strchr、strcmp、FUN_0004f950，操作全局量 DAT_000708cc、LAB_0004fa8e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f9e0
// 地址：0x4f9e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f9e0(void *param_1,size_t param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  char *pcVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_48;
  int local_44;
  char acStack_40 [40];

  local_48 = 0;
  local_44 = 0;
  if (param_1 != (void *)0x0) {
    iVar7 = *param_3;
    bVar2 = 0x27 < (int)param_2 || iVar7 == 0x34;
    if (0x27 >= (int)param_2 && iVar7 != 0x34) {
      memcpy(acStack_40,param_1,param_2);
      acStack_40[param_2] = bVar2;
      pcVar3 = strchr(acStack_40,0x2b);
      if (pcVar3 == (char *)0x0) {
        puVar5 = &DAT_000708cc;
        do {
          if (((char *)*puVar5 != (char *)0x0) &&
             (iVar6 = strcmp(acStack_40,(char *)*puVar5), iVar6 == 0)) {
            sVar1 = *(short *)(puVar5 + 1);
            *param_3 = iVar7 + 1;
            *(short *)((int)param_3 + iVar7 * 2 + 4) = sVar1;
            goto LAB_0004fa8e;
          }
          puVar5 = puVar5 + 8;
        } while (puVar5 != (undefined4 *)&DAT_00070c0c);
      }
      else {
        *pcVar3 = bVar2;
        if (pcVar3[1] != '\0') {
          FUN_0004f950(&local_48,&local_44,acStack_40);
          FUN_0004f950(&local_48,&local_44,pcVar3 + 1);
          if ((local_48 != 0) && (local_44 != 0)) {
            puVar5 = &DAT_000708cc;
            do {
              if ((local_44 == puVar5[2]) && (local_48 == puVar5[4])) {
                iVar7 = *param_3;
                sVar1 = *(short *)(puVar5 + 1);
                *param_3 = iVar7 + 1;
                *(short *)((int)param_3 + iVar7 * 2 + 4) = sVar1;
LAB_0004fa8e:
                if (iVar7 == 0) {
                  return 1;
                }
                psVar4 = (short *)((int)param_3 + 2);
                iVar6 = 0;
                do {
                  psVar4 = psVar4 + 1;
                  iVar6 = iVar6 + 1;
                  if (*psVar4 == sVar1) {
                    *param_3 = iVar7;
                    return 0;
                  }
                } while (iVar7 != iVar6);
                return 1;
              }
              puVar5 = puVar5 + 8;
            } while (puVar5 != (undefined4 *)&DAT_00070c0c);
          }
        }
      }
    }
  }
  return 0;
}
