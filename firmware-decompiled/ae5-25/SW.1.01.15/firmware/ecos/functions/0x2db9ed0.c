// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee、FUN_ram_02db2476、FUN_ram_02db9712、FUN_ram_02e6869e、FUN_ram_02db240e，使用字符串 "FBFF_timer_started:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db9ed0
// 地址：0x2db9ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db9ed0(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (*(char *)(*(int *)(param_1 + 0x5c0) + 0xc9) != '\0') {
    if (*(int *)(param_1 + 0x22c) == 1) {
      FUN_ram_02db24ee();
    }
    if (*param_2 < 0x21) {
      iVar1 = FUN_ram_02db2476(param_1,4);
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02db2476(param_1,2);
        if (iVar1 == 0) {
          uVar4 = 0x1b09;
        }
        else {
          iVar1 = FUN_ram_02db9712(param_1);
          if (iVar1 != 1) {
            return 8;
          }
          if (1 < *param_2) {
            FUN_ram_02e6869e("FBFF_timer_started:%d\n",*(undefined1 *)(unaff_gp + -0xb60));
            if (*(char *)(unaff_gp + -0xb60) == '\0') {
              *(int *)(unaff_gp + -0xb50) = param_1;
              iVar1 = FUN_ram_02db240e(param_1);
              if (iVar1 == 0) {
                return 0;
              }
              FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
              iVar2 = FUN_ram_02d80282(*(undefined4 *)(param_1 + 0x44),2,2);
              if (iVar2 < 0) {
                FUN_ram_02e6869e("\tFastForword pause\n");
              }
              FUN_ram_02db4064(*(undefined4 *)(unaff_gp + -0xb50),unaff_gp + -0xb58);
              FUN_ram_02db4896(*(undefined4 *)(unaff_gp + -0xb50),unaff_gp + -0xb54);
              FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
              *(undefined1 *)(unaff_gp + -0xb5e) = 8;
              *(uint *)(unaff_gp + -0xb5c) = *param_2;
              *(undefined1 *)(unaff_gp + -0xb60) = 1;
              return 0;
            }
            if (*(char *)(unaff_gp + -0xb60) == '\x02') {
              iVar1 = FUN_ram_02d80282(*(undefined4 *)(param_1 + 0x44),2,2);
              if (iVar1 < 0) {
                FUN_ram_02e6869e("\tFastForword pause\n");
              }
              *(undefined1 *)(unaff_gp + -0xb60) = 1;
            }
            *(uint *)(unaff_gp + -0xb5c) = *param_2;
            if (*(char *)(unaff_gp + -0xb5e) == '\b') {
              return 0;
            }
            *(undefined1 *)(unaff_gp + -0xb5f) = 0;
            *(undefined1 *)(unaff_gp + -0xb5e) = 8;
            return 0;
          }
          iVar1 = (**(code **)(*(int *)(param_1 + 0x5bc) + 0x38))
                            (*(undefined4 *)(param_1 + 0x5c0),param_2,&local_38,&local_34,&local_30,
                             &local_2c,&local_28,&local_24,2);
          if (iVar1 != 0) {
            FUN_ram_02e6869e("[PE FILE ERR] %s() line %d.\n","PE_FILE_FastForward",0x1b02);
            return iVar1;
          }
          iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),*param_2,0,0,0,local_2c,local_28,
                                   local_24);
          if (-1 < iVar1) {
            return 0;
          }
          uVar4 = 0x1afc;
        }
        FUN_ram_02e6869e("[PE FILE ERR] %s() line %d.\n","PE_FILE_FastForward",uVar4);
      }
      else {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x5bc) + 0x38))
                          (*(undefined4 *)(param_1 + 0x5c0),param_2,&local_38,&local_34,&local_30,
                           &local_2c,&local_28,&local_24,1);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("[PE FILE ERR] %s() line %d.\n","PE_FILE_FastForward",0x1aa9);
          return iVar1;
        }
        iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),*param_2,local_38,local_34,local_30
                                 ,local_2c,local_28,local_24);
        if (-1 < iVar1) {
          pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x4c);
          (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),0,pcVar3);
          return 0;
        }
      }
      return -9;
    }
  }
  return 8;
}
