// 功能：功能未能确认；涉及rs485_services.c，引用 0x0804ff84、0x0804ff8c；可见输出字节转储。
// 名称：FUN_0801e454
// 地址：0x801e454
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801e454(uint3 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint local_2c [6];

  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  uVar1 = (undefined1)*param_1;
  uVar2 = *(undefined1 *)((int)param_1 + 1);
  uVar3 = *(undefined1 *)((int)param_1 + 2);
  local_2c[0] = (uint)*param_1;
  FUN_080207e4(4,"2E UDS",param_1,param_2,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_services.c"
               ,0x13c);
  if (param_2 < 4) {
    FUN_0801e3f4(uVar1,0x13);
  }
  else {
    piVar4 = &DAT_0804ff84;
    iVar5 = 0;
    do {
      if ((piVar4[-3] == (uint)CONCAT11(uVar2,uVar3)) && (*piVar4 != 0)) {
        if (param_2 != *piVar4 + 3U) {
          FUN_0801e3f4(uVar1,0x13);
          return 0;
        }
        if (((code *)(&DAT_0804ff8c)[iVar5 * 6] == (code *)0x0) ||
           (iVar5 = (*(code *)(&DAT_0804ff8c)[iVar5 * 6])
                              ((undefined1 *)((int)param_1 + 3),(&DAT_0804ff80)[iVar5 * 0xc]),
           iVar5 == 0)) {
          FUN_0801e420(uVar1,local_2c,3);
          return 0;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar5 != 9);
    FUN_0801e3f4(uVar1,0x7f);
  }
  return 0;
}
