// 功能：功能未能确认；涉及pwm_hal.c，通过 pbVar1 + 0x34 间接调用，目标待核；引用 0x08057a38。
// 名称：FUN_0803ab4c
// 地址：0x803ab4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803ab4c(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  pbVar1 = &DAT_08057a38;
  pbVar2 = &DAT_08057a38;
  do {
    if (*pbVar2 == param_1) {
      FUN_08012624(*(undefined2 *)(pbVar2 + 0xc));
      FUN_08012624(*(undefined2 *)(pbVar2 + 0x18));
      FUN_08012088(*(undefined4 *)(pbVar2 + 4),4,3,*(undefined4 *)(pbVar2 + 8));
      FUN_08012088(*(undefined4 *)(pbVar2 + 0x10),0x18,3,*(undefined4 *)(pbVar2 + 0x14));
    }
    pbVar2 = pbVar2 + 0x38;
  } while (pbVar2 != (byte *)
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
          );
  do {
    if (*pbVar1 == param_1) {
      FUN_08012d48(*(undefined4 *)(pbVar1 + 0x20));
      FUN_08012624(*(undefined2 *)(pbVar1 + 0x1c));
      if (pbVar1[0x1e] == 1) {
        FUN_08012ed8(*(undefined4 *)(pbVar1 + 0x20),5);
        FUN_08012ed8(*(undefined4 *)(pbVar1 + 0x20),6);
        FUN_08012ef4(*(undefined4 *)(pbVar1 + 0x20),0x305);
        if (param_1 == 0) {
          FUN_0801243c(0x25,2,0);
        }
        else {
          if (param_1 == 1) {
            FUN_0801243c(0x26,2,0);
            goto LAB_0803abf0;
          }
          if (param_1 == 2) {
            FUN_0801243c(0x34,2,0);
          }
          else if (param_1 == 3) {
            FUN_0801243c(0x27,2,0);
            goto LAB_0803ac6e;
          }
        }
      }
      else {
        if (pbVar1[0x1e] == 2) {
          FUN_08012624(0x500);
          FUN_08011b0c(0x40020000,6);
          local_2a = 1;
          local_2b = 1;
          local_38 = 0;
          local_44 = 0x40004404;
          local_2c = 0;
          local_40 = 0;
          local_30 = 0x3000;
          FUN_08011b38(0x40020000,6,&local_44);
          FUN_08011bb2(0x40020000,6);
          FUN_08011bc4(0x40020000,6);
          FUN_08011b0c(0x40020000,5);
          local_2a = 0;
          local_3c = 0x20007fd0;
          FUN_08011b38(0x40020000,5,&local_44);
          FUN_08011bb2(0x40020000,5);
          FUN_08011bc4(0x40020000,5);
          FUN_08011bd6(0x40020000,5);
          FUN_08012ebc(*(undefined4 *)(pbVar1 + 0x20),0x80);
          FUN_08012eb0(*(undefined4 *)(pbVar1 + 0x20),0x40);
        }
        if (param_1 == 1) {
LAB_0803abf0:
          FUN_08012624(0x600);
          FUN_08012148(8,1);
        }
        else if (param_1 == 3) {
LAB_0803ac6e:
          FUN_08012624(0x600);
          FUN_08012148(0x140030,1);
        }
      }
      FUN_08012dd4(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x24));
      FUN_08012e44(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x28));
      FUN_08012e64(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x2c));
      FUN_08012e54(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x30));
      FUN_08012e94(*(undefined4 *)(pbVar1 + 0x20),4);
      FUN_08012e88(*(undefined4 *)(pbVar1 + 0x20),8);
      if (*(code **)(pbVar1 + 0x34) != (code *)0x0) {
        (**(code **)(pbVar1 + 0x34))();
      }
      FUN_08012e74(*(undefined4 *)(pbVar1 + 0x20));
      *(undefined1 *)(param_1 + 0x20009a58) = 1;
    }
    pbVar1 = pbVar1 + 0x38;
    if (pbVar1 == (byte *)
                  "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
       ) {
      return;
    }
  } while( true );
}
