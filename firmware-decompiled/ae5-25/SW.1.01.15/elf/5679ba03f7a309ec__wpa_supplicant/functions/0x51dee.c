// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN_000204c8、FUN_0004e4e8、FUN_00024f92、FUN_00051de4，使用字符串 "display"，并访问全局量 LAB_00051ebc，根据条件分支处理。
// 名称：FUN_00051dee
// 地址：0x51dee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00051dee(int *param_1,undefined4 *param_2,char *param_3,int param_4,void *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;

  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + 0xb8) = 0;
  *(byte *)(iVar4 + 0xb4) = *(byte *)(iVar4 + 0xb4) & 0xf7;
  param_1[0x2f5] = 0;
  *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xef;
  if ((param_5 == (void *)0x0) || (param_4 != 3)) {
    iVar4 = strncmp(param_3,"display",7);
    if (iVar4 == 0) {
      uVar3 = 8;
    }
    else {
      iVar4 = strncmp(param_3,"keypad",6);
      if (iVar4 == 0) {
        uVar3 = 0x100;
      }
      else {
        iVar4 = strncmp(param_3,"pbc",3);
        if ((iVar4 != 0) && (iVar4 = strncmp(param_3,"pushbutton",10), iVar4 != 0)) {
          FUN_000204c8(2,"P2P: Unknown config method");
          goto LAB_00051ebc;
        }
        uVar3 = 0x80;
      }
    }
    if (param_4 == 2) {
      *(undefined4 *)((int)param_1 + 0xb96) = *param_2;
      uVar1 = *(undefined2 *)(param_2 + 1);
      *(undefined2 *)(param_1 + 0x2f4) = uVar3;
      *(undefined2 *)((int)param_1 + 0xb9a) = uVar1;
      param_1[0x2e3] = 0;
      param_1[0x2f2] = 0;
      *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xfc | 2;
      FUN_0004e4e8(param_1);
      param_1[0x2f1] = 0;
      FUN_00024f92(param_1 + 0x31b);
      FUN_000204c8(2,"P2P: Auto PD started at %ld.%06ld",param_1[0x31b],param_1[0x31c]);
      FUN_00051de4(param_1,0);
      return 0;
    }
  }
  else {
    uVar2 = FUN_0004b980(param_1,0,*(undefined1 *)((int)param_5 + 0x13),(int)param_5 + 0x24,
                         (int)param_5 + 0x28);
    *(char *)((int)param_5 + 0x12) = (char)uVar2;
    FUN_000204c8(2,"P2P: %s conncap: %d - ASP parsed: %x %x %d %s","wpas_p2p_prov_disc",uVar2,
                 *(undefined4 *)((int)param_5 + 8),uVar2,*(undefined4 *)((int)param_5 + 4),
                 (int)param_5 + 0x2c);
    uVar3 = 0;
  }
  iVar4 = *(int *)(*param_1 + 0x60);
  if ((iVar4 != 0) && (*(int *)(*param_1 + 0x90) == 0)) {
    uVar2 = FUN_0005f950(iVar4,param_2,param_5,uVar3,param_4 == 1,0,1);
    return uVar2;
  }
LAB_00051ebc:
  free(param_5);
  return 0xffffffff;
}
