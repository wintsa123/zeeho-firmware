// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getifaddrs、FUN_001af000、inet_ntop、FUN_00195738、freeifaddrs，使用字符串 "%s%s"，并访问全局量 LAB_001ac9c0，根据条件分支处理。
// 名称：FUN_001ac99c
// 地址：0x1ac99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char FUN_001ac99c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char acStack_58 [68];

  iVar1 = getifaddrs(&local_68);
  if (iVar1 < 0) {
    cVar4 = '\0';
  }
  else {
    if (local_68 == (int *)0x0) {
      cVar4 = '\0';
    }
    else {
      cVar4 = false;
      piVar3 = local_68;
LAB_001ac9c0:
      do {
        if ((ushort *)piVar3[3] != (ushort *)0x0) {
          if (*(ushort *)piVar3[3] == param_1) {
            iVar1 = FUN_001af000(piVar3[1],param_4);
            if (iVar1 != 0) {
              local_60 = 0;
              local_5c = 0;
              local_64 = 0;
              cVar4 = '\x02';
              pcVar2 = inet_ntop(param_1,(void *)(piVar3[3] + 4),acStack_58,0x40);
              FUN_00195738(param_5,param_6,"%s%s",pcVar2,&local_64);
              break;
            }
          }
          else if ((bool)cVar4 == false) {
            iVar1 = FUN_001af000(piVar3[1],param_4);
            piVar3 = (int *)*piVar3;
            cVar4 = iVar1 != 0;
            if (piVar3 == (int *)0x0) break;
            goto LAB_001ac9c0;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    freeifaddrs(local_68);
  }
  return cVar4;
}
