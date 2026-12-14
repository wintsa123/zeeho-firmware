// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit、FUN_0003a8bc，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_000249b4
// 地址：0x249b4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000249b4(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  switch(*param_2) {
  case 0:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0xcb,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 1:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0xd0,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 2:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xd9,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)*param_1)(param_1,param_2[1]);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 3:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xee,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 4))(param_1,param_2[1]);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 4:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xf9,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 5:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x13b,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2[1] != 0);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 6:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x104,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 7:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x10f,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 8:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x11a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 9:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x125,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 10:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x130,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 0xb:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x146,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2[1],param_2[2] != 0);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 0xc:
    puVar2 = (undefined4 *)FUN_0003a8bc(8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xe3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1,puVar2 + 1);
    *puVar2 = uVar1;
    *param_4 = 8;
    break;
  default:
    puVar2 = (undefined4 *)0x0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0x14e,"unkown command\n");
  }
  return puVar2;
}
